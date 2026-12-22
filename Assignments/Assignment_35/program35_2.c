/*
    2. Write a recursive program which accept number from user and return largest digit.
    Input : 87983
    Output : 9
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Max
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program which accept number from user and return largest digit.
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    static int iMax = 0;


    if (iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo/10;
        Max(iNo);
    }
    
    return iMax;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Main entry point function
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number : \n");
    if(scanf("%d",&iValue) != 1)
    {
        fprintf(stderr,"ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = Max(iValue);

    printf("Largest Digit is : %d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////