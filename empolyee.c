#include <stdio.h>
#include <string.h>

struct Employee {
    char name[100];
    int employid;
    char department[100];
    int workinghours;
    int salary;
};

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void input(struct Employee *e) {
    printf("Enter the Name of the Employee:\n");
    fgets(e->name, sizeof(e->name), stdin);
    e->name[strcspn(e->name, "\n")] = '\0';

    printf("Enter the Employee ID:\n");
    scanf("%d", &e->employid);
    clearBuffer();

    printf("Enter the Name of the Department:\n");
    fgets(e->department, sizeof(e->department), stdin);
    e->department[strcspn(e->department, "\n")] = '\0';

    printf("Enter the Working Hours of the Employee:\n");
    scanf("%d", &e->workinghours);
    clearBuffer();

    printf("Enter the Salary of the Employee:\n");
    scanf("%d", &e->salary);
    clearBuffer();
}

void display(const struct Employee *e) {
    printf("************EMPLOYEE DETAILS*************\n");
    printf("The Name of the Employee is: %s\n", e->name);
    printf("The Employee ID of the Employee is: %d\n", e->employid);
    printf("The Department of the Employee is: %s\n", e->department);
    printf("The Working Hours of the Employee is: %d\n", e->workinghours);
    printf("The Salary of the Employee is: %d\n", e->salary);
}

int main() {
    struct Employee emp;
    input(&emp);
    display(&emp);
    return 0;
}