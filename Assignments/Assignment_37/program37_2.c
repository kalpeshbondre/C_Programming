/*
    2. Write a program which displays all elements which are prime from singly linear linked list.
    Function Prototype :
    int DisplayPrime( PNODE Head);
    Input linked list : |11|->|20|->|17|->|41|->|22|->|89|
    Output :   11   17   41   89
*/

////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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
//  Function Name : DisplayPrime
//  Description   : Traverses the linked list and displays all prime numbers
//  Input         : PNODE head
//  Output        : int
//  Date          : 24/12/2026
//  Author        : Kalpesh Balappa Bondre
//
////////////////////////////////////////////////////////////////////////////

int DisplayPrime(PNODE head)
{
    int iCnt  = 0;
    bool bFlag = false;

    while (head != NULL)
    {
        bFlag = true;

        if(head->data <= 1)
        {
            bFlag = false;
        }

        for(iCnt = 2; iCnt <= (head->data/2) ; iCnt++)
        {
            if(head->data % iCnt == 0)
            {
                bFlag = false;
                break;
            }
        }
        if(bFlag == true)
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
    InsertFirst(&first, 22);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    Display(first);

    printf("Prime elements in the linked list are :\n");
    DisplayPrime(first);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////