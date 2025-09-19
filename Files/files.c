#include <stdio.h>

int main(void)
{
    FILE *fp; // Variable to represent open file

    fp = fopen("hello.txt", "r"); // Open file for reading

    int c;

    while ((c = fgetc(fp)) != EOF)
        printf("%c", c);

    fclose(fp); // Close the file when done
}