/*
    5. Accept N numbers from user and display summation of digits of each number.
    Example:
    • Input :
        • N : 6
        • Elements : 8225  665  3  76  953  858
    • Output : 17  17  3  13  17  21
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   DigitsSum
//      Input           :   Integer Array, Integer
//      Output          :   None
//      Description     :   Display summation of digits of each number.
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0, iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iSum = 0;

        if(iTemp < 0)
        {
            iTemp = -iTemp;
        }

        while(iTemp != 0)
        {
            iSum = iSum + (iTemp % 10);
            iTemp = iTemp / 10;        
        }

        printf("%d\t", iSum);
    }

    printf("\n");
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0;

    printf("Enter the Number of elements : \n");
    if(scanf("%d",&iSize) != 1 || iSize <= 0)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "ERROR : UNABLE TO ALLOCATE MEMORY\n");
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

    DigitsSum(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}
