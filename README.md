## Factorial:
```c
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

    printf("Factorial of %d is %d.", num, factorial);
}
```

## Data type conversion: Implicit and explicit
- ### Implicit Type Conversion (Type Promotion)
    - The C compiler performs implicit conversion automatically when an expression contains mixed data types. To prevent data loss, the compiler promotes smaller data types to the larger data type present in the expression.
    - Standard Promotion Hierarchy (Lowest → Highest):
        ```text
        char → short → int → unsigned int → long → float → double → long double
        ```
    - Example:
        ```c
        #include <stdio.h>

        int main() {
            int a = 10;
            float b = 2.5;
            
            // 'a' (int) is automatically promoted to float (10.0) before addition
            float result = a + b;  
            
            printf("%.1f", result); // Output: 12.5
            return 0;
        }
        ```

- ### Explicit Type Conversion (Type Casting)

    - The programmer forces a conversion manually using the cast operator (data_type). You use this when you want precise control over an expression—such as forcing floating-point division between two integers.
    - Syntax:
        ```text
        (target_data_type) expression
        ```
    - Example:
        ```c
        #include <stdio.h>

        int main() {
            int total = 7, count = 2;
            
            // Without cast: 7 / 2 performs integer division -> 3.0
            // With cast: 'total' is temporarily treated as float -> 3.5
            float average = (float)total / count;  
            
            printf("%.1f", average); // Output: 3.5
            return 0;
        }
        ```
- Our example:
    ```c
    #include <stdio.h>

    void main()
    {
        // Implicit type conversion
        // int a = 10;
        // float b = 20.2;
        // float c = a + b;
        // printf("Value of c is %f\n", c);  // 30.2

        // Implicit type conversion
        // int x = 7;
        // int y = 2;
        // float divisor =  x / y;
        // printf("Value of c is %f\n", divisor); // 3.0000

        // Explicit type conversion
        // int x = 7;
        // int y = 2;
        // float divisor =  (float)x / y;
        // printf("Value of c is %f\n", divisor); // 3.5000

        // Explicit type conversion from char to int
        // char m = 'M';
        // printf("m is %c\n", m);
        // int m_int = (int) m;
        // printf("m_int is %d", m_int);  // 77

        // Explicit type conversion from int to char
        int p_int = 80;
        printf("p_int is %d\n", p_int);
        char p = (char)p_int;
        printf("p is %c\n", p); // P
    }
    ```