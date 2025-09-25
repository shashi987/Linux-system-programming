#include<stdio.h>

typedef int (*FPTR)(int, int);

int Sum(int a, int b)
{
    return a + b;
}

FPTR Return_Fun_Addr()
{
    return Sum;
}

int main()
{
    FPTR ptr;
    ptr = Return_Fun_Addr();

    int result = (*ptr)(5, 10);
    printf("Result: %d\n", result);
    return 0;
}

