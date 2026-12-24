/*
    4. Write a program which return second maximum element from singly linear linked list.
    Function Prototype :
    int SecMaximum( PNODE Head);
    Input linked list : |110|->|230|->|320|->|240|
    Output : 240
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
    if(newn == NULL)
    {
        return;
    }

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
        printf("|%d|->", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SecMaximum
//  Description   : Returns the second maximum element from the linked list
//  Input         : PNODE Head
//  Output        : int
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int SecMaximum(PNODE Head)
{
    int iMax1 = 0;
    int iMax2 = 0;

    if((Head == NULL) || (Head->next == NULL))
    {
        printf("Linked list must contain at least two elements.\n");
        return -1;
    }

    // Initialize iMax1 and iMax2 using the first two nodes
    if(Head->data > Head->next->data)
    {
        iMax1 = Head->data;
        iMax2 = Head->next->data;
    }
    else
    {
        iMax1 = Head->next->data;
        iMax2 = Head->data;
    }

    // Start traversal from the third node
    Head = Head->next->next;

    while (Head != NULL)
    {
        if(Head->data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->data;
        }
        else if((Head->data > iMax2) && (Head->data != iMax1))
        {
            iMax2 = Head->data;
        }

        Head = Head->next;
    }

    return iMax2;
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
    
    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);

    iRet = SecMaximum(first);
    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////
