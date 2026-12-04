// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int n, marks[100], total = 0;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &marks[i]);

    int max = marks[0], min = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n", total, (float)total / n, max, min);

    int a[2][2], b[2][2];
    printf("Enter 2x2 matrix A: ");
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) scanf("%d", &a[i][j]);
    printf("Enter 2x2 matrix B: ");
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) scanf("%d", &b[i][j]);
    printf("A + B:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
