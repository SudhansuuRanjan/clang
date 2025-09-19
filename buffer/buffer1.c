#include <stdio.h>

int main() {
    char buf1[20];
    char buf2[20] = {0};
    char buf3[20] = "Hello";

    printf("buf1: %s\n", buf1);
    printf("buf2: %s\n", buf2);
    printf("buf3: %s\n", buf3);

    return 0;
}