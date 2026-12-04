// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    float f = 5.7f;
    int i = (int)f;
    char ch = (char)(i + 60);
    printf("float to int: %d\nint to float: %.2f\nint to char: %c\n", i, (float)a, ch);
    return 0;
}
