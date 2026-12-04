// Name: Prabhav Mittal
#include <stdio.h>

long factorial(int n) {
    return (n <= 1) ? 1 : n * factorial(n - 1);
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int n, x, y;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %ld\n", factorial(n));
    printf("%d %s prime\n", n, isPrime(n) ? "is" : "is not");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}
