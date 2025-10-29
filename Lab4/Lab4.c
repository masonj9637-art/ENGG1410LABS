#include <stdio.h>

int main()
{
    printf("Enter a positive integer smaller than 10000:");
    int num;
    scanf("%i", &num);

    if (num > 10000)
    {
        printf("Number is larger than 10000");
        return 1;
    }
    if (num < 0)
    {
        printf("Number is negative");
        return 1;
    }
    int rnum = 0;
    while (num > 0)
    {
        int dig = num % 10;
        rnum = rnum * 10 + dig;
        num = num / 10;
    }
    printf("reversed number is %i", rnum);
    return 0;
}