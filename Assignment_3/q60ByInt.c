#include <stdio.h>

int checkEvenOdd(int num)
{
    return num % 2;
}

int main()
{
    int n;
    scanf("%d", &n);

    if(checkEvenOdd(n) == 0)
        printf("Even");
    else
        printf("Odd");

    return 0;
}