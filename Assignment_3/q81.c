#include <stdio.h>

int main()
{
    char str[200];
    int i;
    int lower=0,upper=0,digit=0,special=0;

    gets(str);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z')
            lower++;
        else if(str[i]>='A' && str[i]<='Z')
            upper++;
        else if(str[i]>='0' && str[i]<='9')
            digit++;
        else
            special++;
    }

    printf("Lowercase = %d\n",lower);
    printf("Uppercase = %d\n",upper);
    printf("Digits = %d\n",digit);
    printf("Special = %d\n",special);

    return 0;
}