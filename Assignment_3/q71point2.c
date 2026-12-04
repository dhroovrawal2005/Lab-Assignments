#include <stdio.h>

struct Student
{
    char name[30];
    int marks;
};

int main()
{
    struct Student s[10];
    int i;

    for(i=0; i<10; i++)
    {
        printf("\nEnter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("\nStudents having marks greater than 50:\n");

    for(i=0; i<10; i++)
    {
        if(s[i].marks > 50)
        {
            printf("%s %d\n", s[i].name, s[i].marks);
        }
    }

    return 0;
}