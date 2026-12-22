/*
    4. Write a recursive program which accept number from user and return its factorial.
    Input :   5
    Output :  120
*/
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Kalpesh Balappa Bondre
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program which accept number from user and return its factorial. 
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    static int iCnt = 1;
    static int iMul = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    if(iCnt <= iNo)
    {
        iMul = iMul*iCnt;
        iCnt++;
        Fact(iNo);
    }

    return iMul;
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

    if(iValue < 0)
    {
        fprintf(stderr, "ERROR : Factorial is not defined for negative numbers\n");
        return EXIT_FAILURE;
    }

    if(iValue > 12)
    {
        fprintf(stderr, "ERROR : Number is too large for int factorial\n");
        return EXIT_FAILURE;
    }

    iRet = Fact(iValue);

    printf("Factorial of the number is : %d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////