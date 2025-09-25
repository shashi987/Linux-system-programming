#include<stdio.h>

int (*return_Fun_Addr(void))(int , int);    // Function which returning function pointer

int main()
{

    int m = 10, n = 5, res = 0;         

    int (*p)(int , int);                 //  Function pointer declaration

    p = return_Fun_Addr();               //  Assigning returned function address to function pointer
    res = (*p)(m, n);                   //  Calling function using function pointer
    printf("Result is : %d\n", res);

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

int (*return_Fun_Addr(void))(int , int)                 // Function returning function pointer
{
    return Sum;     // Returning address of function Sum
}



