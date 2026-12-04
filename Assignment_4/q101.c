#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter number of students to append: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll);
        printf("Name: ");
        scanf(" %[^\n]", name);
        printf("Total Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%-10d %-25s %-12.2f\n", roll, name, marks);
    }

    fclose(fp);
    printf("\nInformation appended to SVNITSTUDENT.DAT\n");

    return 0;
}