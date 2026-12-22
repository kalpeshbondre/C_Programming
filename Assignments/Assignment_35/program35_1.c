/*
    1. Write a recursive program which accept string from user and count white spaces.
    Input  : HE llo WOr lD
    Output : 3
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   WhiteSpace
//  Input           :   String (char *)
//  Output          :   Integer
//  Description     :   Recursive program which accept string from user and count white spaces.
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        WhiteSpace(str + 1);
    }
    return iCount;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Main entry point function
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    char Arr[55] = {'\0'};
    int iRet = 0;

    printf("Enter the String : \n");
    if(scanf("%54[^\n]s",Arr) != 1)
    {
        fprintf(stderr,"ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    iRet = WhiteSpace(Arr);

    printf("Count of WhiteSpace : %d \n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////