#include<stdio.h>

union Demo
{
    int i;
    char ch;
};

int main()
{
    union Demo dobj;

    dobj.i = 65;

    printf("%d\n",dobj.i);//65
    printf("%c\n",dobj.i);//65       
   
    return 0;
}