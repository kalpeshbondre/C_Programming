/*
    1. Accept N numbers from user and accept one another number as NO, 
       check whether NO is present or not.
    Input :     
            N :        6
            NO:        66
            Elements : 85   66   3    66   93   88
    Output :    TRUE

    Input :     
            N :        6
            NO:        12
            Elements : 85   11   3    15   11   111
    Output :    FALSE
*/

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Check
//      Input           :   Integer Array, Integer, Integer
//      Output          :   BOOL
//      Description     :   Check whether that numbers contains No in it or not
//      Date            :   28/11/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;
        }
    }

    return bFlag;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = false;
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
    
    bRet = Check(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("Number is Present\n");
    }
    else
    {
        printf("Number is Absent\n");
    }

    free(ptr);
    return EXIT_SUCCESS;
}