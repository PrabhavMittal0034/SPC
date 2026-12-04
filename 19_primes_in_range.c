// Name: Prabhav Mittal
#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int lo, hi;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &lo, &hi);
    for (int i = lo; i <= hi; i++)
        if (isPrime(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
