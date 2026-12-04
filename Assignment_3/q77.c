#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100],s2[100],temp[100];

    gets(s1);
    gets(s2);

    printf("Length of string 1 = %lu\n",strlen(s1));
    printf("Length of string 2 = %lu\n",strlen(s2));

    strcpy(temp,s1);
    printf("Copy of string 1 = %s\n",temp);

    strcpy(temp,s2);
    printf("Copy of string 2 = %s\n",temp);

    strcat(s2,s1);
    printf("Concatenate = %s\n",s2);

    if(strcmp(s1,s2)==0)
        printf("Strings are Equal\n");
    else
        printf("Strings are Not Equal\n");

    strrev(s1);
    printf("Reverse of string 1 = %s",s1);

    strrev(s2);
    printf("Reverse of string 2 = %s",s2);

    return 0;
}