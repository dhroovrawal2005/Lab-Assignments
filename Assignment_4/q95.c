#include <stdio.h>

struct Employee {
    int emp_no;
    char emp_name[50];
    float basic_pay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr = employ;
    int n, i;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->emp_no);
        printf("Employee Name: ");
        scanf(" %[^\n]", (ptr + i)->emp_name);
        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basic_pay);
    }

    printf("\n%-10s %-25s %-12s\n", "Emp No", "Employee Name", "Basic Pay");
    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-12.2f\n",
               (ptr + i)->emp_no,
               (ptr + i)->emp_name,
               (ptr + i)->basic_pay);
    }

    return 0;
}