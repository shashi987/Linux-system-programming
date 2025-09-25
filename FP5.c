#include<stdio.h>

typedef int FUN(int, int);
typedef int(*FPTR)(int, int);

FUN Sum,Sub,Mul,Div; 

void main()
{
    int i = 10, j = 5, Res = 0;
    char s[10] ="+-*/";

    char OP;
    // int (*p[4])(int, int);          // P is an array of 4 function pointers(Function returning int and taking two int arguments)

    FPTR p[4] = {Sum, Sub, Mul, Div};                // P is an array of 4 function pointers(Function returning int and taking two int arguments)

    printf("Enter option for operation\n  +)sum\n -)sub\n *)mul\n /)div\n");
    scanf("%c", &OP);

    for(int m = 0; s[m]; m++)           // Loop to check for valid option
    {
        if(s[m] == OP)              // Checking for valid option
        {
            Res = p[m](i, j);       // Calling function using function pointer
            printf("Res is :%d\n", Res);
            return;
        }
    }
    printf("Unknown Option...\n");


    // if(OP>= 1 && OP<=4)
    // {
    //     // Res = (*p[OP-1])(i, j);      // Calling function using function pointer
    //     Res = p[OP-1](i, j);          // Calling function using function pointer
    //     printf("Result: %d\n", Res);
    // }
    // else
    // {
    //     printf("Invalid option\n");
    // }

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