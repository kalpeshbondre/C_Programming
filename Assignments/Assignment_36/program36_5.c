/*
    5. Write a program which return smallest element from singly linear linked list.
    Function Prototype :
    int Minimum( PNODE Head);
    Input linked list : |110|->|230|->|20|->|240|->|640|
    Output : 20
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
//  Date          : 20/12/2026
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
//  Function Name : Maximum
//  Description   : Return smallest element from singly linear linked list.
//  Input         : PNODE 
//  Output        : int 
//  Date          : 20/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int Minimum(PNODE head)
{
    int iMin = 0;

    if(head == NULL)
    {
        return 0;
    }

    iMin = head->data;
    head = head->next;

    while (head != NULL)
    {
        if(iMin > head->data)
        {
            iMin = head->data;
        }
        head = head->next;
    }
    return iMin;
}

////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 640);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);

    iRet = Minimum(first);

    printf("Smallest elements from the Linked List is : %d\n",iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////