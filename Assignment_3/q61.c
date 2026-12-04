#include <stdio.h>

int isPalindrome(int num) {
    int original = num;
    int reverse = 0, rem;

    while (num > 0) {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }

    return (original == reverse);
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPalindrome(num))
        printf("%d is a Palindrome Number.\n", num);
    else
        printf("%d is Not a Palindrome Number.\n", num);

    return 0;
}