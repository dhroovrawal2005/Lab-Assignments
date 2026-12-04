#include <stdio.h>

int main()
{
    char str[100];
    int i=0,j=0;

    gets(str);

    while(str[j]!='\0')
        j++;

    for(i=j-1;i>=0;i--)
        printf("%c",str[i]);

    return 0;
}