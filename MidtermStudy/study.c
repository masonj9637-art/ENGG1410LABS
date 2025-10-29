#include <stdio.h>

int main()
{
    int grades[5] = {85, 98, 70, 90, 80};
    int avg = 0;
    for (int i = 0; i < 5; i++)
    {
        avg += grades[i] / 5;
    }
    printf("%d\n", avg);
    return 0;
}
