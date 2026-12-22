/*
    1. Write a recursive program which accept number from user and display below pattern.
    Input :   5
    Output :  5   *   4   *   3   *   2   *   1   *
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Display
//      Input           :   Integer
//      Output          :   None
//      Description     :   Display N * numbers pattern in reverse using recursion.
//      Date            :   08/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
        iNo--;
        Display(iNo);
    }
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter the Number :\n");

    if(scanf("%d", &iValue) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    Display(iValue);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////