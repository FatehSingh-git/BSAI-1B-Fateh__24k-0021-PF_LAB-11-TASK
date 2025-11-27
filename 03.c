#include <stdio.h>
#include <string.h>

struct Date {
    int d,m,y;
};

struct Employee {
    int id;
    char name[50], dept[20], desig[20], phone[15], email[50];
    float salary;
    struct Date join;
};

int main() {
    struct Employee e;
    int years;

    printf("Enter Employee ID: ");
    scanf("%d", &e.id);

    printf("Enter Name: ");
    scanf("%s", e.name);

    printf("Enter Department (IT/HR/Finance/Marketing/Operations): ");
    scanf("%s", e.dept);

    printf("Enter Designation (Intern/Junior/Senior/Manager/Director): ");
    scanf("%s", e.desig);

    printf("Enter Salary: ");
    scanf("%f", &e.salary);

    printf("Enter Phone: ");
    scanf("%s", e.phone);

    printf("Enter Email: ");
    scanf("%s", e.email);

    printf("Enter Date of Joining (dd mm yyyy): ");
    scanf("%d %d %d", &e.join.d, &e.join.m, &e.join.y);

    printf("\nEnter Current Year to Calculate Experience: ");
    int cy; scanf("%d", &cy);

    years = cy - e.join.y;

    printf("\n======= Employee Details =======\n");
    printf("Name: %s\nID: %d\nDept: %s\nDesignation: %s\nSalary: %.2f\nPhone: %s\nEmail: %s\nExperience: %d Years\n",
           e.name, e.id, e.dept, e.desig, e.salary, e.phone, e.email, years);

    if (years > 3) printf("\nThis employee is eligible for promotion.\n");
    else printf("\nNot eligible for promotion.\n");

    return 0;
}

