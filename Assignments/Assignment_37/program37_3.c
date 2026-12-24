/*
    3. Write a program which returns addition of all even element from singly linear linked list.
    Function Prototype :
    int AdditionEven( PNODE Head);
    Input linked list : |11|->|20|->|32|->|41|
    Output : 52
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
//  Function Name : AdditionEven
//  Description   : Returns the addition of all even elements from the linked list
//  Input         : PNODE head
//  Output        : int
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int AdditionEven(PNODE head)
{
    int iSum = 0;

    while (head != NULL)
    {
        if(head->data % 2 == 0)
        {
            iSum = iSum + head->data;
        }
        head = head->next;
    }

    return iSum;
    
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
    
    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);

    iRet = AdditionEven(first);
    printf("Addition of all even elements is : %d\n", iRet);
    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////