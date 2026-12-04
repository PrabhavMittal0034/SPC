// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    printf("char: %zu\nshort: %zu\nint: %zu\nlong: %zu\n", sizeof(char), sizeof(short), sizeof(int), sizeof(long));
    printf("long long: %zu\nfloat: %zu\ndouble: %zu\nlong double: %zu\n", sizeof(long long), sizeof(float), sizeof(double), sizeof(long double));
    printf("unsigned int: %zu\n", sizeof(unsigned int));

    int a = 10, b = 3;
    printf("\n%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n%d / %d = %d\n%d %% %d = %d\n",
           a, b, a + b, a, b, a - b, a, b, a * b, a, b, a / b, a, b, a % b);
    return 0;
}
