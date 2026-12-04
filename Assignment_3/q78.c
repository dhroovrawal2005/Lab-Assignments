#include <stdio.h>

int main()
{
    char str[100],ch;
    int i,found=0;

    gets(str);
    printf("character to be found? ");
    scanf("%c",&ch);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        {
            found=1;
            break;
        }
    }

    if(found)
        printf("Present");
    else
        printf("Not Present");

    return 0;
}