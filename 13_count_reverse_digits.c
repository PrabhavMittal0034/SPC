// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int n, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int t = n; t > 0; t /= 10) {
        count++;
        rev = rev * 10 + t % 10;
    }
    printf("Digits = %d\nReverse = %d\n", count, rev);
    return 0;
}
