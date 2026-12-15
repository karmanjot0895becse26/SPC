#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float salary;
};
int main(){
    struct Employee e[5];
    int i;
for(i = 0; i < 5; i++)
    {
        printf("Enter ID, Name and Salary of employee %d:\n", i + 1);
        scanf("%d %s %f", &e[i].id, e[i].name, &e[i].salary);
    }
printf("\nEmployee Details:\n");
for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f\n", e[i].salary);
    }

    return 0;
}
