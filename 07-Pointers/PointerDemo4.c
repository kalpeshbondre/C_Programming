#include<stdio.h>

int main()
{
    char ch = 'A';
    int no = 11;
    float Marks = 90.87f;
    double d = 90.87654;

    char *cp = &ch;
    int *ip = &no;
    float *fp = &Marks;
    double *dp = &d;

    printf("%c \n",*cp);
    printf("%d \n", *ip);
    printf("%f \n",*fp);
    printf("%lf\n",*dp);

    return 0;
}