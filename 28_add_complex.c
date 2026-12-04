// Name: Prabhav Mittal
#include <stdio.h>

struct Complex {
    float real, imag;
};

int main() {
    struct Complex a, b, s;
    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &a.real, &a.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &b.real, &b.imag);

    s.real = a.real + b.real;
    s.imag = a.imag + b.imag;
    printf("Sum = %.1f + %.1fi\n", s.real, s.imag);
    return 0;
}
