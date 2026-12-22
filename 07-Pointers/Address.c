#include <stdio.h>

int main()
{
    int i = 11;

    printf("%d\n",sizeof(i));
    printf("%d\n",i);
    printf("%d\n",&i);
    return 0;
}