/*
    1. Accept N numbers from user and return difference between summation of even 
       elements and summation of odd elements.
       
    Input :
            N : 6
            Elements : 85   66   3   80   93   88
             
    Output : 53   (234 - 181)
*/
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Difference
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Calculate Difference Between Sum of Even and Odd Elements.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }

    return (iEvenSum - iOddSum);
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
        fprintf(stderr, "ERROR : Invalid Array Size\n");
        return EXIT_FAILURE;
    }

    // Step 1 : Allocate the Memory

    ptr = (int *)malloc(sizeof(int) * iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "ERROR : Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    // Step 2 : Use the Memory

    printf("Enter %d Elements :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);

        if(scanf("%d", &ptr[iCnt]) != 1)
        {
            fprintf(stderr, "ERROR : Invalid Input\n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    iRet = Difference(ptr, iSize);

    printf("Difference is : %d\n", iRet);

    // Step 3 : Deallocate the Memory

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////