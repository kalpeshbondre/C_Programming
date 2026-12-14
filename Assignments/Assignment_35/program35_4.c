/*
    4.   Write a recursive program which accept number from user and return smallest digit
    Input : 87983
    Output : 3

*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Min
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Recursive program which accept number from user and return smallest digit.
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    int iDigit = 0;
    static int iMin = 9;


    if (iNo < 0)
    {
        iNo = -iNo;
    }

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iMin)
        {
            iMin= iDigit;
        }
        iNo = iNo/10;
        Min(iNo);
    }
    
    return iMin;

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

    iRet = Min(iValue);

    printf("Smallest Digit is : %d",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////