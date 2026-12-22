/*
    2. Accept N numbers from user and accept one another number as NO ,
       return index of first occurrence of that NO.
    Input :     
            N :       6
            NO:       66
            Elements : 85   66   3    66   93   88
    Output :    1
    Input :     
            N :       6
            NO:       12
            Elements : 85   11   3    15   11   111
    Output :    -1
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   FirstOcc
//      Input           :   Integer Array, Integer, Integer
//      Output          :   Integer
//      Description     :   Return index of first occurrence of that NO.
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[],int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }
    if(iCnt == iLength)
    {
        return -1;
    }
    else
    {
        return iCnt;
    }
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
    int *ptr = NULL;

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

    ptr = (int*)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "ERROR : Unable to allocate the memory\n");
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

    printf("Enter the Element to find : \n");
    if(scanf("%d", &iValue) != 1)
    {
        fprintf(stderr, "ERROR : Invalid Input\n");
        free(ptr);
        return EXIT_FAILURE;
    }
    
    iRet = FirstOcc(ptr, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such element\n");
    }
    else
    {
        printf("First Occurence of number is %d\n",iRet);
    }

    free(ptr);
    return EXIT_SUCCESS;
}