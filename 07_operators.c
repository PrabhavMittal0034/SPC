// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Arithmetic: %d %d %d %d %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational: %d %d %d %d %d %d\n", a == b, a != b, a > b, a < b, a >= b, a <= b);
    printf("Logical: %d %d %d\n", a && b, a || b, !a);

    int c = a;
    c += b;
    printf("Assignment (c += b): %d\n", c);

    int x = a;
    printf("Post-increment: %d\n", x++);
    printf("Pre-increment: %d\n", ++x);
    printf("Post-decrement: %d\n", x--);
    printf("Pre-decrement: %d\n", --x);
    printf("Bitwise: %d %d %d %d %d %d\n", a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
