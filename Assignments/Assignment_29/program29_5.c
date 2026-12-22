/*
    5. Accept N numbers from user and accept one another number as NO , return frequency of NO form it.
    Input :
            N : 6
            NO : 66
            Elements : 85   66   3    66   93   88
    Output : 2

    Input :
            N : 6
            NO : 12
            Elements : 85   11   3    15   11   111
    Output : 0
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Frequency
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Return frequency of No form it.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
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
    int iSize = 0, iValue = 0, iRet = 0, iCnt = 0;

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

    printf("Enter the Element to find : \n");
    if(scanf("%d", &iValue) != 1)
    {
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }


    iRet = Frequency(ptr, iSize, iValue);

    printf("Count of %d is : %d\n", iValue, iRet);

    // Step 3 : Deallocate the Memory

    free(ptr);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////