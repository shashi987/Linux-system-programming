/*
   "Function Pointer Example"
   
    Syntax:
    return type (* Varible name)(function Arguments);
*/

#include<stdio.h>

int Sum(int i , int j)
{
    return i + j;
}

int Sub(int i, int j)
{
    return i - j;
}

int main()
{
    int r;

    r = Sum(20,20);
    printf("r= %d\n", r);

    int (*p)(int, int);     //  Function Pointer
    p = Sub;                //  We are ADEED Sum function Address in the P pointer
    r = (* p)(10,20);       //  We are calling the function Indirectly 
    printf("r= %d\n", r);

    p = Sum;
    r = (*p)(10,20);
    printf("r= %d\n", r);

    return 0;
}