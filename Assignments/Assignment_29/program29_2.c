/*
    2. Accept N numbers from user and return difference between frequency of even number and odd numbers.
    Input :
            N : 7
            Elements : 85   66   3    80   93   88   90
    Output : 1 (4 -3)
*/
#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Frequency
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Return Difference Between Count of Even and Odd number.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0 , iOddCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }

    return (iEvenCount - iOddCount);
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

    iRet = Frequency(ptr, iSize);

    printf("Difference is : %d\n", iRet);

    // Step 3 : Deallocate the Memory

    free(ptr);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////