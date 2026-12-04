#include <stdio.h>

int power(int base, int exp)
{
    int result = 1;

    while(exp > 0)
    {
        result = result * base;
        exp--;
    }

    return result;
}

int isArmstrong(int num)
{
    int original = num;
    int temp = num;
    int digits = 0;
    int rem;
    int sum = 0;

    while(temp != 0)
    {
        digits++;
        temp = temp / 10;
    }

    temp = num;

    while(temp != 0)
    {
        rem = temp % 10;
        sum = sum + power(rem, digits);
        temp = temp / 10;
    }

    return sum == original;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isArmstrong(num))
        printf("%d is an Armstrong Number\n", num);
    else
        printf("%d is not an Armstrong Number\n", num);

    return 0;
}
