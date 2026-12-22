#include <stdio.h>

#pragma pack(1)
struct Demo
{
    int no;
    float f;
    int *p;

};

int main()
{
    int X = 11;
    struct Demo dobj;

    dobj.no = 21; 
    dobj.f = 90.99f;
    dobj.p = &X;

    printf("%d\n", *(dobj.p));
    printf("%d\n",sizeof(struct Demo));


    return 0;
}