#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

#define PORT 8080 // Change to your desired port

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in server_addr, client_addr;
    socklen_t client_len = sizeof(client_addr);

    char buffer[4096];

    server_fd = socket(AF_INET, SOCK_STREAM, 0);
    if (server_fd < 0)
    {
        perror("socket failed");
        exit(EXIT_FAILURE);
    }

    int opt = 1;
    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = htonl(INADDR_ANY);
    server_addr.sin_port = htons(PORT);

    if (bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr)) < 0)
    {
        perror("bind failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    int connection_backlog = 10;
    if (listen(server_fd, connection_backlog) < 0)
    {
        perror("listen failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("HTTP Server running on port %d...\n", PORT);

    while(1){
        client_fd = accept(server_fd, (struct sockaddr *)&client_addr, &client_len);
        if (client_fd < 0)
        {
            perror("accept failed");
            continue; // skip and keep server alive
        }

        printf("Connected to client: %s:%d\n",
               inet_ntoa(client_addr.sin_addr),
               ntohs(client_addr.sin_port));

        memset(buffer, 0, sizeof(buffer));
        int bytes_read = read(client_fd, buffer, sizeof(buffer) -1);
        if(bytes_read > 0){
            printf("Client Request:\n%s\n", buffer);
        }

        const char *response =
            "SIP/2.0 302 Moved Temporarily\r\n"
            "Via: SIP/2.0/TCP client.com;branch=z9hG4bK74bf9\r\n"
            "From: \"Alice\" <sip:alice@client.com>;tag=1928301774\r\n"
            "To: <sip:12345@server.com>;tag=123456\r\n"
            "Call-ID: a84b4c76e66710@client.com\r\n"
            "CSeq: 314159 INVITE\r\n"
            "Contact: <sip:98765@other-operator.com>\r\n"
            "Content-Length: 0\r\n"
            "\r\n";

        write(client_fd, response, strlen(response));

        close(client_fd);
    }

    close(server_fd);

    return 0;
}