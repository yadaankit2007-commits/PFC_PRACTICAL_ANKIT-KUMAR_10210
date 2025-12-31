#include <stdio.h>

int isPalindrome(int n)
{
    //Ankit kumar_10210
    int original = n, rev = 0;

    while (n != 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }

    return (original == rev);
}

int main()
{
    int num = 121;

    if (isPalindrome(num))
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}
