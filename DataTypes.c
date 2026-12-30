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