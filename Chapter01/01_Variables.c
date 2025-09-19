#include <stdio.h>

int main() {
    printf("Hello, World!\n");

    int num = 3;
    printf("The value of num is: %d\n", num);

    char x = 'A';
    printf("The value of x is: %c\n", x);

    char str[] = "Hello";
    printf("The value of str is: %s\n", str);

    float y = 3.14;
    printf("The value of y is: %.2f\n", y);

    double z = 2.718281828459045;
    printf("The value of z is: %.15f\n", z);

    unsigned int u = 42;
    printf("The value of u is: %u\n", u);


    long int l = 1234567890;
    printf("The value of l is: %ld\n", l);

    int arr[] = {1, 2, 3, 4, 5};
    printf("The values in arr are: ");
    for (int i = 0; i < 5; i++) {
        printf("%d, ", arr[i]);
    }
    printf("\n");

    int *ptr = &num;
    printf("The value of num using pointer is: %d\n", *ptr);

    // print sizes
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of array: %zu bytes\n", sizeof(arr));
    printf("Size of pointer: %zu bytes\n", sizeof(ptr));

    return 0;
}