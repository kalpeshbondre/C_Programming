#include <stdio.h>

int main()
{
    int i = 3.14;
    short int j = 3.14;
    long int k = 3.14;

    printf("%d\n",sizeof(i));
    printf("%d\n",sizeof(j));
    printf("%d\n",sizeof(k));

    return 0;
}