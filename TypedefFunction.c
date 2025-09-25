#include<stdio.h>

typedef int (*FPTR)(int, int);                   // Function pointer typedef

typedef int FUN(int , int);                      // Function typedef

FUN Sum, Sub, Mul, Div;                          // Function declarations

int main()
{
    int m = 20, n = 10, res = 0;
    FPTR P;

    res = Sum(m, n);                         // Direct function call
    printf("Addition is : %d\n", res);
 
    P = Sub;                                 // Assigning function to function pointer
    res = (*P)(m, n);                        // Calling function using function pointer
    printf("Substraction is = %d\n", res);
 
    P = Mul;                                 // Assigning function to function pointer
    res = (*P)(m, n);                        // Calling function using function pointer
    printf("Multiplication is : %d\n", res);

    P = Div;                                 // Assigning function to function pointer
    res = (*P)(m, n);                        // Calling function using function pointer
    printf("Division is : %d\n", res);

    return 0;
}

int Sum(int a, int b)
{
    return a + b;
}

int Sub(int a, int b)
{
    return a - b;
}

int Mul(int a, int b)
{
    return a * b;
}

int Div(int a, int b)
{
    return a / b;
}