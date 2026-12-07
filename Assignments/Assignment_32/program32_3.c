/*
    3.Write a recursive program which display below pattern.
    Output :        5     4     3     2     1
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   None
//      Output          :   None
//      Description     :   Display 5 numbers in reverse using recursion.
//      Date            :   08/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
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