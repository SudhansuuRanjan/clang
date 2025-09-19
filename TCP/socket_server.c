#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

#define PORT 8080 // Change to your desired port

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in server_addr, client_addr;
    socklen_t client_len;
    char buffer[1024] = {0};

    // 1. Create socket
    if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0)
    {
        perror("socket failed");
        exit(EXIT_FAILURE);
    }

    // Allow reuse of port after restart
    int opt = 1;
    setsockopt(server_fd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    // 2. Bind socket to IP + Port
    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = INADDR_ANY; // Bind to all local interfaces
    server_addr.sin_port = htons(PORT);

    if (bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr)) < 0)
    {
        perror("bind failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    // 3. Listen for connections
    if (listen(server_fd, 5) < 0)
    {
        perror("listen failed");
        close(server_fd);
        exit(EXIT_FAILURE);
    }

    printf("Server listening on port %d...\n", PORT);

    // 4. Infinite loop to handle multiple clients
    while (1)
    {
        client_len = sizeof(client_addr);
        client_fd = accept(server_fd, (struct sockaddr *)&client_addr, &client_len);
        if (client_fd < 0)
        {
            perror("accept failed");
            continue; // skip and keep server alive
        }

        printf("Connected to client: %s:%d\n",
               inet_ntoa(client_addr.sin_addr),
               ntohs(client_addr.sin_port));

        // Clear buffer and read data
        memset(buffer, 0, sizeof(buffer));
        int bytes_read = read(client_fd, buffer, sizeof(buffer) - 1);
        if (bytes_read > 0)
        {
            buffer[bytes_read] = '\0';
            printf("Client says: %s", buffer);

            // Send reply
            const char *reply = "Hello from server!";
            send(client_fd, reply, strlen(reply), 0);
        }

        // Close client socket (server keeps running)
        close(client_fd);
        printf("Client disconnected.\n");
    }

    // Close server (unreachable in infinite loop unless broken)
    close(server_fd);
    return 0;
}




// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>
// #include <unistd.h>
// #include <arpa/inet.h>
// #include <sys/socket.h>

// #define PORT 8080 // Change to your desired port

// int main()
// {
//     int server_fd, client_fd;
//     struct sockaddr_in server_addr, client_addr;
//     socklen_t client_len = sizeof(client_addr);
//     char buffer[1024] = {0};

//     // 1. Create socket
//     if ((server_fd = socket(AF_INET, SOCK_STREAM, 0)) < 0)
//     {
//         perror("socket failed");
//         exit(EXIT_FAILURE);
//     }

//     // 2. Bind socket to IP + Port
//     server_addr.sin_family = AF_INET;
//     server_addr.sin_addr.s_addr = INADDR_ANY; // Bind to all local interfaces
//     server_addr.sin_port = htons(PORT);

//     if (bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr)) < 0)
//     {
//         perror("bind failed");
//         close(server_fd);
//         exit(EXIT_FAILURE);
//     }

//     // 3. Listen for connections
//     if (listen(server_fd, 5) < 0)
//     {
//         perror("listen failed");
//         close(server_fd);
//         exit(EXIT_FAILURE);
//     }

//     printf("Server listening on port %d...\n", PORT);

//     // 4. Accept incoming connection
//     if ((client_fd = accept(server_fd, (struct sockaddr *)&client_addr, &client_len)) < 0)
//     {
//         perror("accept failed");
//         close(server_fd);
//         exit(EXIT_FAILURE);
//     }

//     printf("Connected to client: %s:%d\n",
//            inet_ntoa(client_addr.sin_addr),
//            ntohs(client_addr.sin_port));

//     // 5. Read data from client
//     int bytes_read = read(client_fd, buffer, sizeof(buffer) - 1);
//     if (bytes_read > 0)
//     {
//         buffer[bytes_read] = '\0';
//         printf("Client says: %s\n", buffer);
//     }

//     // 6. Send reply to client
//     const char *reply = "Hello from server!";
//     send(client_fd, reply, strlen(reply), 0);

//     // 7. Close sockets
//     close(client_fd);
//     close(server_fd);

//     return 0;
// }
