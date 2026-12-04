// Name: Prabhav Mittal
#include <stdio.h>
#include <string.h>

void reverse(char *s) {
    for (int i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        char t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main() {
    char s1[100], s2[100];
    int ch;
    do {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch >= 1 && ch <= 5) {
            printf("Enter string 1: ");
            scanf("%99s", s1);
        }
        switch (ch) {
            case 1: printf("Length = %zu\n", strlen(s1)); break;
            case 2: printf("Enter string 2: "); scanf("%99s", s2);
                    strcat(s1, s2); printf("Result = %s\n", s1); break;
            case 3: strcpy(s2, s1); printf("Copied = %s\n", s2); break;
            case 4: printf("Enter string 2: "); scanf("%99s", s2);
                    printf("strcmp = %d\n", strcmp(s1, s2)); break;
            case 5: reverse(s1); printf("Reversed = %s\n", s1); break;
            case 6: break;
            default: printf("Invalid choice\n");
        }
    } while (ch != 6);
    return 0;
}
