/*
    CallBack Function : Such a function which takes another function in their argument i.e address of another function 
*/

#include<stdio.h>

int Sum(int , int);
int Sub(int, int);
int CallBack_Function(int, int , int(*)(int , int));

int main()
{
    int iRet = 0;

    iRet = CallBack_Function(10, 20, Sub);          // main can call the Sum indirectly with the help of CallBack_Function  
    printf(" Return is : %d\n", iRet);

    return 0;
}

int Sub(int i, int j)
{
    return i - j;
}

int CallBack_Function(int i, int j, int(*p)(int, int))                  //Mediator Function 
{
    int Res = 0;

    Res = (*p)(i, j);
    return Res;
}

int Sum(int i , int j)
{
    return i + j;
}
