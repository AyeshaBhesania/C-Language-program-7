#include <stdio.h>

int addition(int x, int y)
{
    return x + y;
}

int subtraction(int x, int y)
{
    return x - y;
}

int multiplication(int x, int y)
{
    return x * y;
}

int division(int x, int y)
{
    return x / y;
}

int modulus(int x, int y)
{
    return x % y;
}

int main()
{
    int c, x, y;

    do
    {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for The exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &c);

        if(c>= 1 && c<= 5)
        {
            printf("Enter the first number: ");
            scanf("%d", &x);

            printf("Enter the second number: ");
            scanf("%d", &y);
        }

        switch(c)
        {
            case 1:
                printf("Addition of %d and %d is %d\n", x, y, addition(x,y));
                break;

            case 2:
                printf("Subtraction of %d and %d is %d\n", x, y, subtraction(x,y));
                break;

            case 3:
                printf("Multiplication of %d and %d is %d\n", x, y, multiplication(x,y));
                break;

            case 4:
                if(y != 0)
                    printf("Division of %d and %d is %d\n", x, y, division(x,y));
                else
                    printf("Division by zero is not possible\n");
                break;

            case 5:
                if(y != 0)
                    printf("Modulus of %d and %d is %d\n", x, y, modulus(x,y));
                else
                    printf("Modulus by zero is not possible\n");
                break;

            case 0:
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(c!= 0);

    return 0;
}