#include <stdio.h>

int main()
{
    char str[100];
    char old,newc;
    int i;

    gets(str);

    scanf(" %c",&old);
    scanf(" %c",&newc);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==old)
            str[i]=newc;
    }

    printf("%s",str);

    return 0;
}