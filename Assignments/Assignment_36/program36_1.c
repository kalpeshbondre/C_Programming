/*
    1. Write a program which search first occurrence of particular element from singly linear linked list.
    Function should return position at which element is found.
    Function Prototype :
    int SearchFirstOcc( PNODE Head , int no );
    Input linked list : |10|->|20|->|30|->|40|->|50|->|30|->|70|
    Input element : 30
    Output : 3
*/

////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts a new node at the beginning of the linked list
//  Input         : PPNODE , int 
//  Output        : void
//  Date          : 20/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn; 
    }
}

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of the singly linear linked list
//  Input         : PNODE 
//  Output        : void
//  Date          : 20/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

void Display(PNODE Head)
{
    while (Head != NULL)
    {
        printf("| %d |->",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchFirstOcc
//  Description   : Searches first occurrence of a given element
//  Input         : PNODE , int 
//  Output        : int 
//  Date          : 20/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int SearchFirstOccurance(PNODE Head, int iNo)
{
    int iPos = -1, iCnt = 0;

    iCnt = 1;

    while (Head != NULL)
    {
        if(Head->data == iNo)
        {
            iPos = iCnt;
            break;
        }
        iCnt++;
        Head = Head->next;
    }
    return iPos;
}

////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    
    InsertFirst(&First,70);
    InsertFirst(&First,30);
    InsertFirst(&First,50);
    InsertFirst(&First,40);
    InsertFirst(&First,30);
    InsertFirst(&First,20);
    InsertFirst(&First,10);

    Display(First);

    iRet = SearchFirstOccurance(First, 30);

    if(iRet == -1)
    {
        printf("Element 30 is not found in the linked list.\n");
    }
    else
    {
        printf("First occurrence of 30 is at position : %d\n", iRet);
    }

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////