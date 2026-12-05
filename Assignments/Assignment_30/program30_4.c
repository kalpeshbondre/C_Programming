/*
    4. Accept N numbers from user and accept Range, Display all elements from that range
    Example 1:
    • Input :
        • N : 6
        • Start: 60
        • End : 90
        • Elements : 85  66  3  76  93  88
    • Output : 85  66  76  88 
    Example 2:
    • Input :
        • N : 6
        • Start: 30
        • End : 50
        • Elements : 85  66  3  76  93  88
    • Output : (empty)
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Range
//      Input           :   Integer Array, Integer, Integer, Integer
//      Output          :   NONE
//      Description     :   Display all elements from that range.
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iNo1, int iNo2)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iNo1) && (Arr[iCnt] <= iNo2 ))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iCnt = 0, iSize = 0, iValue1 = 0, iValue2 = 0;

    printf("Enter the Number of elements : \n");
    if(scanf("%d",&iSize) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;
    }
    if(iSize <= 0)
    {
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;
    }

    printf("Enter the Start point : \n");
    if(scanf("%d",&iValue1) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;
    }

    printf("Enetr the Last point : \n");
    if(scanf("%d",&iValue2) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;   
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d : \n", iCnt + 1);
        if(scanf("%d",&ptr[iCnt]) != 1)
        {
            fprintf(stderr, "ERROR : INVALID INPUT \n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    Range(ptr, iSize, iValue1, iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}