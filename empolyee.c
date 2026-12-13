#include <stdio.h>
#include <string.h>

struct Employee
{
    char name[100];
    int employid;
    char department[100];
    int workinghours;
    int salary;
};

int main()
{
    struct Employee emp;

    printf("Enter the Name of the Employee:\n");
    fgets(emp.name, 100, stdin);
    emp.name[strcspn(emp.name, "\n")] = '\0';

    printf("Enter the Employee ID:\n");
    scanf("%d", &emp.employid);
    getchar();

    printf("Enter the Name of the Department:\n");
    fgets(emp.department, 100, stdin);
    emp.department[strcspn(emp.department, "\n")] = '\0';

    printf("Enter the Working Hours of the Employee:\n");
    scanf("%d", &emp.workinghours);

    printf("Enter the Salary of the Employee:\n");
    scanf("%d", &emp.salary);

    printf("\n************ EMPLOYEE DETAILS *************\n");

    printf("The Name of the Employee is: %s\n", emp.name);
    printf("The Employee ID is: %d\n", emp.employid);
    printf("The Department is: %s\n", emp.department);
    printf("The Working Hours are: %d\n", emp.workinghours);
    printf("The Salary is: %d\n", emp.salary);

    return 0;
}
