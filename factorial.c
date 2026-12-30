#include <stdio.h>

void main()
{
    int num;
    int factorial = 1;
    printf("Enter the value of num: ");
    scanf("%d", &num);

    if(num < 0){
        printf("Enter only positive values\n");
        return;
    }

    for (int i = 1; i <= num; i++)
    {
        printf("%d x %d = %d \n", factorial, i, factorial * i);
        factorial = factorial * i;

    }

    // int i = 1;

    // while(i <= num){
    //     printf("%d x %d = %d \n", factorial, i, factorial * i);
    //     factorial = factorial * i;
    //     i++;
    // }

    // for (int i = num; i >= 1; i--)
    // {
    //     printf("%d x %d = %d \n", factorial, i, factorial * i);
    //     factorial = factorial * i;
    // }

    // int i = num;
    // while (i >= 1)
    // {
    //     printf("%d x %d = %d \n", factorial, i, factorial * i);
    //     factorial = factorial * i;
    //     i--;
    // }

    printf("Factorial of %d is %d.", num, factorial);
}