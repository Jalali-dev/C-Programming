#include <stdio.h>
int main() 
{
    // Variable Declaration
    int a = 20, b = 10;

    // Arithmetic Operators
    printf("===== Arithmetic Operators =====\n\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // Relational Operators
    printf("\n===== Relational Operators =====\n\n");
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    // Logical Operators
    printf("\n===== Logical Operators =====\n\n");
    printf("AND: %d\n", a > 10 && b < 20);
    printf("OR: %d\n", a > 30 || b < 20);
    printf("NOT: %d\n", !(a > b));

    // Assignment Operators
    printf("\n===== Assignment Operators =====\n\n");
    int x = 10;
    printf("Initial value: %d\n", x);
    x += 5;
    printf("After += : %d\n", x);
    x -= 3;
    printf("After -= : %d\n", x);
    x *= 2;
    printf("After *= : %d\n", x);
    x /= 4;
    printf("After /= : %d\n", x);

    // Increment and Decrement
    printf("\n===== Increment and Decrement =====\n\n");
    int num = 5;
    printf("Original: %d\n", num);
    printf("Increment: %d\n", ++num);
    printf("Decrement: %d\n", --num);

    // Bitwise Operators
    printf("\n===== Bitwise Operators =====\n\n");
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    printf("Bitwise XOR: %d\n", a ^ b);
    printf("Left Shift: %d\n", a << 1);
    printf("Right Shift: %d\n", a >> 1);

    // Conditional Operator
    printf("\n===== Conditional Operator =====\n\n");
    int greater = (a > b) ? a : b;
    printf("Greater Number: %d\n", greater);

    return 0;
}
