/*
    5.Write a recursive program which display below pattern.
    Output :        a     b     c     d     e     f
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   None
//      Output          :   None
//      Description     :   Display 6 alphabets using recursion.
//      Date            :   08/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void Display()
{
    static char iCnt = 'a';

    if(iCnt <= 'f')
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    Display();

    return EXIT_SUCCESS;
}