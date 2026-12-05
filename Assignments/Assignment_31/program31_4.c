/*
    4. Accept N numbers from user and display all such numbers which contains 3 digits in it.
    Example:
    • Input :
        • N : 6
        • Elements : 8225  665  3  76  953  858
    • Output : 665  953  858
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Digits
//      Input           :   Integer Array, Integer
//      Output          :   None
//      Description     :   Display all such numbers which contains 3 digits in it.
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0, iTemp = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        iCount = 0;

        if(iTemp < 0)
        {
            iTemp = -iTemp;
        }

        while(iTemp != 0)
        {
            iCount++;
            iTemp = iTemp / 10;
        }

        if(iCount == 3)
        {
            printf("%d\t", Arr[iCnt]);
        }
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

    Digits(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}