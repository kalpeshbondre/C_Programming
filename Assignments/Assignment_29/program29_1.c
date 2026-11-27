/*
    1. Accept N numbers from user and return frequency of even numbers.
    Input :
            N : 6
            Elements : 85   66   3    80   93   88
    Output : 3
*/
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   CountEven
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Return the Count of Even number.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iCount++;
        }
    }

    return iCount;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iSize = 0, iRet = 0, iCnt = 0;

    printf("Enter number of elements :\n");

    if(scanf("%d", &iSize) != 1)
    {
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    if(iSize <= 0)
    {
        fprintf(stderr,"ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int)*iSize);
    if(ptr == NULL)
    {
        fprintf(stderr,"ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    printf("Enter the %d Elements :\n",iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(scanf("%d",&ptr[iCnt]) != 1)
        {
            fprintf(stderr,"ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }

    iRet = CountEven(ptr,iSize);

    printf("Count of Even number is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////