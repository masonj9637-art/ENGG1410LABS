#include <stdio.h>

int main() {
    int num;

    printf("Enter number to convert to base 2 bewtween 0 and 15: ");
    scanf("%i", &num);

    if (num < 0 || num > 15) {
        printf("Number must be between 0 and 15.\n");
        return 1;
    }
printf("The four digits of that number are as follows:\n");
int D0 = num % 2;
int D1 = (num/2) % 2;
int D2 = (num/4) % 2;
int D3 = (num/8) % 2;
if (D3 >= 1) {
    printf("Most significant digit: 1\n");
}
    else
    {
 printf("Most significant digit: 0\n");
}

if (D2 >= 1) {
    printf("Next digit: 1\n");
}
    else 
    {
    printf("Next digit: 0\n");
}

if (D1 >= 1) {
    printf("Next digit: 1\n");
}
    else
    {
     printf("Next digit: 0\n");
 }

 if (D0 >= 1) {
     printf("Least significant digit: 1 \n");
   
}
    else
    {
 printf("Least significant digit: 0\n");
}







   

    return 0;
}