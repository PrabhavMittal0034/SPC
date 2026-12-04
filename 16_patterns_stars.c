// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    // Pattern (a)
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    printf("\n");
    // Pattern (b)
    for (int i = 1; i <= 6; i++) {
        for (int s = 1; s <= 6 - i; s++) printf(" ");
        for (int j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
