// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next, sum = 0;

    // (a) First 10 Fibonacci numbers
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers = %d\n", sum);

    // (c) break, continue and goto
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }
    printf("\n");
    goto end;
    printf("This line is skipped\n");
end:
    printf("Reached label using goto\n");
    return 0;
}
