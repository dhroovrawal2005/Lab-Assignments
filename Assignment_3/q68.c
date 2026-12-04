#include <stdio.h>

struct Book
{
    char name[50];
    int price;
};

int main()
{
    struct Book b;

    scanf("%s",b.name);
    scanf("%d",&b.price);

    printf("%s\n%d",b.name,b.price);

    return 0;
}