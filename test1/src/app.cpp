#include "app.h"

int add(int a,int b)
{
    return a+b;
}

int divide(int a,int b)
{
    if(b==0)
    {
        std::cout<<"被除数不能为0"<<std::endl;
    }
    return a/b;
}

int avg(int a,int b)
{
    return a*b;
}