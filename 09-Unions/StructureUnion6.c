#include<stdio.h>

union Demo
{
    int i;
    float f;
};

int main()
{
    union Demo dobj;

    dobj.f = 11.0;

    printf("%f\n",dobj.f); //11.0
    printf("%f\n",dobj.i); //11.0       
   
    return 0;
}