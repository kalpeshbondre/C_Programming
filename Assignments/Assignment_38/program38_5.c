/*
    5. Write a program which display largest digits of all element from singly linear linked list.
    Function Prototype :
    void DisplayLarge( PNODE Head);
    Input linked list : |11|->|250|->|532|->|419|
    Output :  1   5   5   9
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
//  Function Name : DisplayLarge
//  Description   : Displays largest digit of each element from singly linear linked list
//  Input         : PNODE Head
//  Output        : void
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

void DisplayLarge(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iMax = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit > iMax)
            {
                iMax = iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d\t", iMax);
        Head = Head->next;
    }
    printf("\n");
}

////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//
////////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE first = NULL;
    
    InsertFirst(&first, 419);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    Display(first);

    printf("Largest digit of each element is :\n");
    DisplayLarge(first);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////
