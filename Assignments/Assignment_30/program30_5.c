/*
    5. Accept N numbers from user and return product of all odd elements.
    Example 1:
    • Input :
        • N : 6
        • Elements : 15  66  3  70  10  88
    • Output : 45
    Example 2:
    • Input :
        • N : 6
        • Elements : 44  66  72  70  10  88
    • Output : 0
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Product
//      Input           :   Integer Array, Integer, Integer
//      Output          :   Integer
//      Description     :   Return product of all odd elements
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iMult = 0;

    iMult = 1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) != 0)
        {
            iMult = iMult*Arr[iCnt];
        }
    }

    return iMult;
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
        fprintf(stderr, "ERROR : INVALID INPUT \n");
        return EXIT_FAILURE;
    }
    if(iSize <= 0)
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

    iRet = Product(ptr, iSize);

    printf("Product is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}