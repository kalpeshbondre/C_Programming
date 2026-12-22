#include <stdio.h>

int Addition(int value1 , int value2)
{
    int result = 0;
    result = value1 + value2;
    return result ;
}

int main()
{
    int a = 10, b =11, Ans = 0;

    Ans = Addition(a,b);
    printf("Addition is :%d\n",Ans);


    return 0;
}