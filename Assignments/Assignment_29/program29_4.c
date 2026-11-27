/*
    4. Accept N numbers from user and return frequency of 11 form it.
    Input :
            N : 6
            Elements : 85   66   3    15   93   88
    Output : 0

    Input :
            N : 6
            Elements : 85   11   3    15   11   111
    Output : 2
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Frequency
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Return frequency of 11 form it.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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

    printf("Count of 11 is : %d\n", iRet);

    // Step 3 : Deallocate the Memory

    free(ptr);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////