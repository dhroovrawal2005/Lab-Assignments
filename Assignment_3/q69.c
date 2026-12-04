#include <stdio.h>

struct Book
{
    char name[50];
    int price;
};

int main()
{
    struct Book b;
    struct Book *p;
    p=&b;

    scanf("%s",p->name);
    scanf("%d",&p->price);

    printf("%s\n%d",p->name,p->price);

    return 0;
}
