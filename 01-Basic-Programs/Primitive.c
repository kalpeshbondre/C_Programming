#include<stdio.h>
int main()
{
    char ch = 'A';
    int i = 11;
    float no = 3.14;
    double d = 90.786542;

    sizeof("%c\n",ch);
    sizeof("%d\n",i);
    sizeof("%f\n",no);
    sizeof("%lf\n",d);


    return 0;
}