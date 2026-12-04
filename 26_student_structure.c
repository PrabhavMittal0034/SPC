// Name: Prabhav Mittal
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n;
    struct Student s[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter roll, name, marks: ");
        scanf("%d %49s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nRoll\tName\tMarks\n");
    for (int i = 0; i < n; i++)
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
