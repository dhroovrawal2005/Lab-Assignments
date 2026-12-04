#include <stdio.h>

int main()
{
    char str[200];
    int i,chars=0,words=1;

    gets(str);

    for(i=0;str[i]!='\0';i++)
    {
        chars++;

        if(str[i]==' ')
            words++;
    }

    printf("Characters = %d\n",chars);
    printf("Words = %d",words);

    return 0;
}