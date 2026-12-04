// Name: Prabhav Mittal
#include <stdio.h>

int main() {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90) printf("Grade A\n");
    else if (marks >= 80) printf("Grade B\n");
    else if (marks >= 70) printf("Grade C\n");
    else if (marks >= 60) printf("Grade D\n");
    else if (marks >= 40) printf("Grade E\n");
    else printf("Grade F\n");

    switch (marks / 10) {
        case 10:
        case 9: printf("Remark: Outstanding\n"); break;
        case 8: printf("Remark: Excellent\n"); break;
        case 7: printf("Remark: Very Good\n"); break;
        case 6: printf("Remark: Good\n"); break;
        case 5:
        case 4: printf("Remark: Average\n"); break;
        default: printf("Remark: Fail\n");
    }
    return 0;
}
