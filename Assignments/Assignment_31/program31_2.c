/*
    2. Accept N numbers from user and return the smallest number.
    Example:
    • Input :
        • N : 6
        • Elements : 85  66  3  66  93  88
    • Output : 3
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Minimum
//      Input           :   Integer Array, Integer
//      Output          :   Integer
//      Description     :   Return the smallest number.
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0;

    for(iCnt = 0, iMin = Arr[iCnt]; iCnt < iLength; iCnt++)
    {
        if(iMin > Arr[iCnt])
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0, iRet = 0;

    printf("Enter the Number of elements : \n");
    if(scanf("%d",&iSize) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }
    if(iSize <= 0)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;   
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d : \n", iCnt + 1);
        if(scanf("%d",&ptr[iCnt]) != 1)
        {
            fprintf(stderr, "ERROR : INVALID INPUT\n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    iRet = Minimum(ptr, iSize);

    printf("Smallest number is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}