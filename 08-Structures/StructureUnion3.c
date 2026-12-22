#include<stdio.h>

#pragma pack(1)
struct Demo 
{
    int i;
    float f;
    double d;

};

int main()
{
    struct Demo dobj;

    dobj.i = 11;
    dobj.f = 3.14;
    dobj.d = 9.6789;

    printf("%d\n",dobj.i);
    printf("%d\n",dobj.f);
    printf("%d\n",dobj.d);

    return 0;
}