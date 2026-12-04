// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int n, a[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Duplicates: ");
    for (int i = 0; i < n; i++) {
        int seen = 0, count = 0;
        for (int j = 0; j < i; j++) if (a[j] == a[i]) seen = 1;
        if (seen) continue;
        for (int j = i; j < n; j++) if (a[j] == a[i]) count++;
        if (count > 1) printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
