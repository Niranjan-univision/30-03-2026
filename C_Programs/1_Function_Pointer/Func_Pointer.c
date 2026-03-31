/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

//Functions for add,sub.mul and divide
int add(int a , int b);
int sub(int a, int b);
int mul (int a, int b);
int div(int a, int b);

//Declare Fucntion Pointer
int (*Func_Point)(int,int);

int main()
{
    int a = 10;
    
    int b = 20;
    
    char Operation = '+';
    
    switch(Operation)
    {
        case '+' : Func_Point = add ; break;
        case '-' : Func_Point = sub ; break;
        case '*' : Func_Point = mul ; break;
        case '/' : Func_Point = div ; break;
        default: return 1;
    } 
    
    
    printf("Result = %d\n", Func_Point(a,b));
    
    return 0;
}

int add(int a , int b)
{
    return a +b;
}

int sub(int a, int b)
{
    return a - b;
}


int mul (int a, int b)
{
    return a * b;
}

int div(int a, int b)
{
    return a/b;
}
