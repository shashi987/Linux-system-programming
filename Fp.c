
#include<stdio.h>

int Sum(int, int);
int Sub(int , int);
int Indirect_Call(int, int, int(*)(int, int));  // It is Known as callBack Function in C 
// The function which takes the another function as it's argument that function is known as callBack Function.

int main()
{
    int iRet = 0;

    //Direct Calling to the Function 
    iRet = Sum(30, 20);
    printf("Result is : %d\n", iRet);


    // Indirect calling of Function Sub through Function Pointer
    iRet = Indirect_Call(30, 20, Sub);
    printf("Result is: %d\n", iRet);

    return 0;
}

int Indirect_Call(int i, int j, int(*p)(int,int))
{
    int iRes = 0;

    iRes = (*p)(i, j);

    return iRes;
}

int Sub(int i , int j)
{
    return i-j;
}

int Sum(int i , int j)
{
    return i+j;
}