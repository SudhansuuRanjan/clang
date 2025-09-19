#include <stdio.h>
#include <string.h>

int main() {
    char buf[20];

    strcpy(buf, "Hello");    // copy string into buffer
    printf("%s\n", buf);

    // Assign individual characters
    buf[0] = 'A';
    buf[1] = 'B';
    buf[2] = '\0';           // must end string
    printf("%s\n", buf);

    return 0;
}
