#include<stdio.h>

typedef int FUN(int, int);
typedef int(*FPTR)(int, int);

FUN Sum,Sub,Mul,Div; 

void main()
{
    int i = 10, j = 5, Res = 0;

    int OP;
    // int (*p[4])(int, int);          // P is an array of 4 function pointers(Function returning int and taking two int arguments)

    FPTR p[4] = {Sum, Sub, Mul, Div};                // P is an array of 4 function pointers(Function returning int and taking two int arguments)

    printf("Enter option for operation\n  1)sum\n 2)sub\n 3)mul\n 4)div\n");
    scanf("%d", &OP);

    if(OP>= 1 && OP<=4)
    {
        Res = (*p[OP-1])(i, j);      // Calling function using function pointer
        //Res = p[OP-1](i, j);          // Calling function using function pointer
        printf("Result: %d\n", Res);
    }
    else
    {
        printf("Invalid option\n");
    }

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