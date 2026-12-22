/*
    3. Accept N numbers from user and accept one another number as NO , return index of last occurrence of that NO.
    Example 1:
    • Input :
        • N : 6
        • NO: 66
        • Elements : 85  66  3  66  93  88
    • Output : 3
    Example 2:
    • Input :
        • N : 6
        • NO: 93
        • Elements : 85  66  3  66  93  88
    • Output : 4
    Example 3:
    • Input :
        • N : 6
        • NO: 12
        • Elements : 85  11  3  15  11  111
    • Output : -1
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   LastOcc
//      Input           :   Integer Array, Integer, Integer
//      Output          :   Integer
//      Description     :   Return index of last occurrence of that NO.
//      Date            :   06/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iPos = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iPos = iCnt;
        }
    }

    if(iCnt == iLength)
    {
        return -1;
    }
    else
    {
        return iPos;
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
    int iCnt = 0, iSize = 0, iValue = 0, iRet = 0;

    printf("Enter the Number of Elements: \n");
    if(scanf("%d",&iSize) != 1)
    {
        fprintf(stderr,"ERROR : INVALID INPUT\n");
        free(ptr);
        return EXIT_SUCCESS;
    }

    printf("Enter the Number : \n");
    if(scanf("%d",&iValue) != 1)
    {
        fprintf(stderr,"ERROR : INVALID INPUT\n");
        free(ptr);
        return EXIT_FAILURE;
    }
    if(iSize <= 0)
    {
        fprintf(stderr, "ERROR : Invalid Array Size\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int)*iSize);
    if(ptr == NULL)
    {
        fprintf(stderr,"ERROR : UNABLE TO ALLOCATE MEMEORY\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d Elements :\n",iSize);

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

    iRet = LastOcc(ptr, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number \n");
    }
    else
    {
        printf("Last Occurence of number is : %d\n", iRet);
    }

    free(ptr);

    return EXIT_SUCCESS;
}