#include <stdio.h>
int main()
{
    int Arr[4] = {10,20,30,40};

    printf("%d\n",Arr);
    printf("%d\n",&Arr);
    printf("%d\n",sizeof(Arr));
    printf("%d\n",&Arr[0]);
    
    return 0;
}