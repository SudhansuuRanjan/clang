#include <stdio.h>

int main() {
    int a = 5, b = 10;

    // Arithmetic Operators
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", b / a);
    printf("Modulus: %d\n", b % a);

    // Relational Operators
    printf("Equal to: %d\n", a == b);
    printf("Not equal to: %d\n", a != b);
    printf("Greater than: %d\n", a > b);
    printf("Less than: %d\n", a < b);
    printf("Greater than or equal to: %d\n", a >= b);
    printf("Less than or equal to: %d\n", a <= b);

    // Logical Operators
    printf("Logical AND: %d\n", (a < b) && (b > 5));
    printf("Logical OR: %d\n", (a < b) || (b < 5));
    printf("Logical NOT: %d\n", !(a < b));

    // Bitwise Operators
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    printf("Bitwise XOR: %d\n", a ^ b);
    printf("Bitwise NOT: %d\n", ~a);
    printf("Left Shift: %d\n", a << 1);
    printf("Right Shift: %d\n", b >> 1);

    return 0;
}