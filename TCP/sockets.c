#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <string.h>

#define IP "142.250.77.228" // www.google.com
#define PORT 80             // TCP

int main()
{
    int s; // socket
    struct sockaddr_in sock;

    s = socket(AF_INET, SOCK_STREAM, 0);

    if (s < 0)
    {
        printf("socket() error 1\n");
        return -1;
    }

    sock.sin_addr.s_addr = inet_addr(IP);
    sock.sin_port = htons(PORT);
    sock.sin_family = AF_INET;

    if (connect(s, (struct sockaddr *)&sock, sizeof(struct sockaddr_in)) != 0)
    {
        printf("connect() error 2\n");
        return -1;
    }

    printf("Connected to %s:%d\n", IP, PORT);

    // // Send an HTTP GET request
    // const char *request = "HEAD / HTTP/1.1\r\nHost: www.google.com\r\n\r\n";
    // send(s, request, strlen(request), 0);

    // // Receive response
    // char buffer[4098];
    // int bytes_received = recv(s, buffer, sizeof(buffer) - 1, 0);
    // if (bytes_received > 0)
    // {
    //     buffer[bytes_received] = '\0';
    //     printf("Response:\n%s\n", buffer);
    // }
    char buf[2048];
    const char *data = "HEAD / HTTP/1.1\r\nHost: www.google.com\r\n\r\n";
    write(s, data, strlen(data));

    memset(buf, 0, 2048);
    read(s, buf, 2047);

    printf("Response:\n%s\n", buf);

    // Close
    close(s);
    return 0;
}