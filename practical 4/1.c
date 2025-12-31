int reverseNumber(int n)
{
    //Ankit kumar_10210
    int rev = 0, digit;

    while (n != 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    return rev;
}
