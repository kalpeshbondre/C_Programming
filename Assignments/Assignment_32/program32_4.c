/*
    4.Write a recursive program which display below pattern.
    Output :        A     B     C     D     E     F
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
    static char iCnt = 'A';

    if(iCnt <= 'F')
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