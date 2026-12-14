/*
    3. Write a recursive program which accept string from user and count number of small characters.
    Input : HElloWOrlD
    Output : 5

*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Small
//  Input           :   String (Char *)
//  Output          :   Integer
//  Description     :   Recursive program which accept string from user and count number of small characters.
//  Author          :   Kalpesh Balappa Bondre
//  Date            :   15/12/26
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        Small(str + 1);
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

    iRet = Small(Arr);

    printf("Count of Small characters : %d \n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////