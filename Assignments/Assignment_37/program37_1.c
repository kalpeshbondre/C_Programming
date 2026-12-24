/*
    1. Write a program which displays all elements which are perfect from singly linear linked list.
    Function Prototype :
    int DisplayPerfect( PNODE Head);
    Input linked list : |11|->|28|->|17|->|41|->|6|->|89|
    Output :   6    28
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
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
}

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of the singly linear linked list
//  Input         : PNODE 
//  Output        : void
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

void Display(PNODE head)
{
    while (head != NULL)
    {
        printf("|%d|->",head->data);
        head = head->next;
    }
    printf("NULL\n");
}

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPerfect
//  Description   : Traverses the linked list and displays all perfect numbers
//  Input         : PNODE head
//  Output        : int
//  Author        : Kalpesh Balappa Bondre
//  Date          : 24/12/2026
//
////////////////////////////////////////////////////////////////////////////

int DisplayPerfect(PNODE head)
{
    int iCnt  = 0;

    while (head != NULL)
    {
        int iSum = 0;

        for(iCnt = 1; iCnt < head->data ; iCnt++)
        {
            if(head->data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == head->data)
        {
            printf("%d\t", head->data);
        }

        head = head->next;
    }
    printf("\n");
    return 0;
}

////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("Perfect elements in the linked list are :\n");
    DisplayPerfect(first);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////