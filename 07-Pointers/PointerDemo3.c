#include<stdio.h>

int main()
{
    char ch = 'A';
    int no = 10;
    float Marks = 90.87f;
    double d = 90.876543;
    
    char *cp = &ch;
    int *ip = &no;
    float *fp = &Marks;
    double *dp = &d;

    printf("%d \n",sizeof(cp));
    printf("%d \n",sizeof(*cp));
    printf("%d \n",sizeof(ch));

    return 0;
}