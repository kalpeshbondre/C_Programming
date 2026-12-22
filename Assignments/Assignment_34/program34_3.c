/*
    3. Write a recursive program which accept string from user and count number of characters.
    Input : Hello
    Output : 5
*/

#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Function Name   :   Strlen
//      Input           :   String (char *)
//      Output          :   Integer
//      Description     :   Count number of characters in a string using recursion.
//      Date            :   14/12/2026
//      Author          :   Kalpesh Balappa Bondre
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        Strlen(str+1);
    }
    return iCount;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
//
//      Main Entry Point Function
//
//////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char Arr[55] = {'\0'};

    printf("Enter string :\n");

    if (scanf("%[^\n]s", Arr) != 1)
    {
        fprintf(stderr, "ERROR : INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    iRet = Strlen(Arr);

    printf("Number of characters : %d\n", iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////
