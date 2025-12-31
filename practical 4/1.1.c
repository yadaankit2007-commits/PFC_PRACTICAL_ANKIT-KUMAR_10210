#include <stdio.h>

int reverseNumber(int n)
{
    //Ankit kuamr _10210
    int rev = 0;
    while (n != 0)
    {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }
    return rev;
}

int main()
{
    int num = 1234;
    printf("Reversed number = %d", reverseNumber(num));
    return 0;
}
