/*
    2. Write a recursive program which accept number from user and return summation of its digits.
    Input :   879
    Output :  24
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   SumDigits
//      Input           :   Integer
//      Output          :   Integer
//      Description     :   Return summation of digits of a number using recursion.
//      Date            :   14/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////


int SumDigits(int iNo)
{
    static int iSum = 0;
    int iDigit = 0, iRes = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        SumDigits(iNo / 10);
    }

    iRes = iSum;
    iSum = 0; 
    return iRes;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number :\n");

    if(scanf("%d", &iValue) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    iRet = SumDigits(iValue);

    printf("Sum of the Digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////