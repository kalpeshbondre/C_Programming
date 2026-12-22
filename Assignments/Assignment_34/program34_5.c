/*
    5. Write a recursive program which accept number from user and return its product of digits.
    Input :   523
    Output :  30
*/
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Kalpesh Balappa Bondre
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program which accept number from user and return its product of digits. 
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int Mult(int iNo)
{
    int iDigit = 0;
    static int iMult = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult*iDigit;
        iNo = iNo/10;
        Mult(iNo);
    }

    return iMult;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Main entry point function
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    if(scanf("%d",&iValue) !=1 )
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    if(iValue == 0)
    {
        iRet = 0;
    }
    else
    {
        iRet = Mult(iValue);
    }

    printf("Product of the digit is : %d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////