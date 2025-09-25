#include<stdio.h>

typedef int (*FPTR)(int, int);
typedef int FUN(int, int);

FUN add,sub,mul,div;

void main()
{
    int i = 10, j = 5, iRes = 0;
    FPTR p[4]= {add,sub,mul, div};
    char s[10]= {"+-*/"};              // Array of operators of characters
    
    char Op = '\0';

    printf("Enter the Operator\n +)add\n -)sub\n *)mul\n /)div\n");
    scanf("%c", &Op);

    for(int m = 0; s[m]; m++)
    {
        if(s[m] ==  Op)
        {
            iRes = p[m](i, j);
            printf("Res is: %d\n", iRes);
            return;
        }
    }
    printf("Unknown Number...\n");
}

int add(int a , int b)
{
    return a+b;
}

int sub(int a, int b)
{
    return a-b;
}

int mul(int a, int b)
{
    return a*b;
}

int div(int a, int b)
{
    return a/b;
}

