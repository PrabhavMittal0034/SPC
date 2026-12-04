// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int n, temp, digit, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (temp = n; temp > 0; temp /= 10) {
        digit = temp % 10;
        sum += digit * digit * digit;
    }
    printf("%d %s an Armstrong number\n", n, (sum == n) ? "is" : "is not");
    return 0;
}
