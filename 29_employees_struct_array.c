// Name: Prabhav Mittal
#include <stdio.h>

struct Employee {
    int id;
    char name[50];   // array inside structure
    float salary;
};

int main() {
    struct Employee e[5];   // array of structures
    for (int i = 0; i < 5; i++) {
        printf("Enter id, name, salary of employee %d: ", i + 1);
        scanf("%d %49s %f", &e[i].id, e[i].name, &e[i].salary);
    }
    printf("\nID\tName\tSalary\n");
    for (int i = 0; i < 5; i++)
        printf("%d\t%s\t%.2f\n", e[i].id, e[i].name, e[i].salary);
    return 0;
}
