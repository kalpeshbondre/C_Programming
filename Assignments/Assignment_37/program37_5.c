/*
    5. Write a program which display addition of digits of element from singly linear linked list.
    Function Prototype :
    int SumDigit( PNODE Head);
    Input linked list : |110|->|230|->|20|->|240|->|640|
    Output :   2   5   2   6   10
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
//  Function Name : SumDigit
//  Description   : Displays the addition of digits of each element in the linked list
//  Input         : PNODE Head
//  Output        : int
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int SumDigit(PNODE Head)
{
    int iDigit = 0;
    int iSum = 0;

    while (Head != NULL)
    {
        iSum = 0;

        if(Head->data < 0)
        {
            Head->data = -Head->data;
        }

        while (Head->data != 0)
        {
            iDigit = Head->data % 10;
            iSum = iSum + iDigit;
            Head->data = Head->data / 10;
        }

        printf("%d\t", iSum);
        Head = Head->next;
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
    
    InsertFirst(&first, 640);
    InsertFirst(&first, 240);
    InsertFirst(&first, 20);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    Display(first);

    printf("Addition of digits of each element is :\n");
    SumDigit(first);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////
