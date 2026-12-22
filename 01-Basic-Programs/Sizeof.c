#include <stdio.h>

int main()
{
    char ch = 'A';
    int i = 11;
    float no = 3.14;
    double d = 90.876542;

    printf("%d\n",sizeof(ch));    // %d coz it is in integer
    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(no));
    printf("%d\n",sizeof(d));



    return 0;
}