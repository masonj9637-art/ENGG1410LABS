#include <stdio.h>

int main()
{
    char op;
    int b1, b2;
    int num1, num2;
    printf("Give input ($ to Stop): \n");
    scanf("%c %i %i %i %i", &op, &b1, &num1, &num2, &b2);
if (op == '$')
    {
        return 1;
    }
    while (op != '$')
    {
        int result;
        if (b1 < 2 || b1 > 10 || b2 < 2 || b2 > 10)
        {
            printf("Error: Base out of range\n");
            main();
        }
        else
        {
            // Convert num1 from base b1 to base ten
            int finalnum1 = 0, power = 1, temp_num1 = num1;
            while (temp_num1 > 0)
            {
                int digit = temp_num1 % 10;
                if (digit >= b1)
                {
                    printf("Error: Invalid digit for base %d\n", b1);
                    break;
                }
                finalnum1 += digit * power;
                power *= b1;
                temp_num1 /= 10;
            }
            // Convert num2 to base ten
            int finalnum2 = 0;
            power = 1;
            int temp_num2 = num2;
            while (temp_num2 > 0)
            {
                int digit = temp_num2 % 10;
                if (digit >= b1)
                {
                    printf("Error: Invalid digit for base %d\n", b1);
                    break;
                }
                finalnum2 += digit * power;
                power *= b1;
                temp_num2 /= 10;
            }
            // Perform operation
            switch (op)
            {
            case '+':
                result = finalnum1 + finalnum2;
                break;
            case '-':
                result = finalnum1 - finalnum2;
                break;
            case '*':
                result = finalnum1 * finalnum2;
                break;
            case '/':
                if (finalnum2 != 0)
                {
                    result = finalnum1 / finalnum2;
                }
                else
                {
                    printf("Error: Division by zero\n");
                    continue;
                }
                break;
            default:
                printf("Error: Unknown operator\n");
                main();
                break;
            }
            int finalnum = 0, pow = 1, temp_num = result;
            while (temp_num > 0)
            {
                int digit = temp_num % b2;
                finalnum += digit * pow;
                pow *= 10;
                temp_num /= b2;
            }

            printf("Result: %d\n", finalnum);
            printf("Give input ($ to Stop): \n");
            scanf(" %c %i %i %i %i", &op, &b1, &num1, &num2, &b2);
        }
    }

    return 0;
}
