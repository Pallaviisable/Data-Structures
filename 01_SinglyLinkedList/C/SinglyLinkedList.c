///////////////////////////////////////////////////////////////
//
//  File Name   : SinglyLinkedList.c
//  Description : Complete implementation of Singly Linked List
//                in C using structures and pointers.
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Singly Linked List / C
//
///////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)

///////////////////////////////////////////////////////////////
// Structure Definition
///////////////////////////////////////////////////////////////

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

///////////////////////////////////////////////////////////////
// Function Name : Display
// Description   : Prints all nodes of the linked list
// Input         : PNODE first (head pointer)
// Output        : None
///////////////////////////////////////////////////////////////

void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d |->", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

///////////////////////////////////////////////////////////////
// Function Name : Count
// Description   : Returns the number of nodes in the list
// Input         : PNODE first
// Output        : int count
///////////////////////////////////////////////////////////////

int Count(PNODE first)
{
    int iCount = 0;
    while (first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

///////////////////////////////////////////////////////////////
// Function Name : InsertFirst
// Description   : Inserts a new node at the beginning
// Input         : PPNODE first, int no
// Output        : None
///////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if (*first == NULL)             // Empty list
    {
        *first = newn;
    }
    else                            // List has at least one node
    {
        newn->next = *first;
        *first = newn;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : InsertLast
// Description   : Inserts a new node at the end
// Input         : PPNODE first, int no
// Output        : None
///////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

    newn->data = no;
    newn->next = NULL;

    if (*first == NULL)             // Empty list
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newn;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : InsertAtPos
// Description   : Inserts a new node at a given position
// Input         : PPNODE first, int no, int pos
// Output        : None
///////////////////////////////////////////////////////////////

void InsertAtPos(PPNODE first, int no, int pos)
{
    int iSize = Count(*first);
    PNODE newn = NULL;
    PNODE temp = NULL;
    int iCnt = 0;

    if ((pos < 1) || (pos > iSize + 1))
    {
        printf("Invalid Position\n");
        return;
    }
    if (pos == 1)
    {
        InsertFirst(first, no);
    }
    else if (pos == iSize + 1)
    {
        InsertLast(first, no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        temp = *first;
        for (iCnt = 1; iCnt < pos - 1; iCnt++)
            temp = temp->next;

        newn->next = temp->next;    // Step 1
        temp->next = newn;          // Step 2
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteFirst
// Description   : Deletes the first node of the list
// Input         : PPNODE first
// Output        : None
///////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL)             // Case 1: Empty list
        return;
    else if ((*first)->next == NULL) // Case 2: Only one node
    {
        free(*first);
        *first = NULL;
    }
    else                            // Case 3: Multiple nodes
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteLast
// Description   : Deletes the last node of the list
// Input         : PPNODE first
// Output        : None
///////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL)             // Case 1: Empty list
        return;
    else if ((*first)->next == NULL) // Case 2: Only one node
    {
        free(*first);
        *first = NULL;
    }
    else                            // Case 3: Multiple nodes
    {
        temp = *first;
        while (temp->next->next != NULL)
            temp = temp->next;
        free(temp->next);
        temp->next = NULL;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteAtPos
// Description   : Deletes a node at a given position
// Input         : PPNODE first, int pos
// Output        : None
///////////////////////////////////////////////////////////////

void DeleteAtPos(PPNODE first, int pos)
{
    int iSize = Count(*first);
    PNODE temp = NULL;
    PNODE target = NULL;
    int iCnt = 0;

    if ((pos < 1) || (pos > iSize))
    {
        printf("Invalid Position\n");
        return;
    }
    if (pos == 1)
    {
        DeleteFirst(first);
    }
    else if (pos == iSize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;
        for (iCnt = 1; iCnt < pos - 1; iCnt++)
            temp = temp->next;

        target = temp->next;
        temp->next = target->next;
        free(target);
    }
}

///////////////////////////////////////////////////////////////
// Main Function
///////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    // Insert at first
    InsertFirst(&head, 75);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    // Insert at last
    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    // Insert at position
    InsertAtPos(&head, 999, 3);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    // Delete first
    DeleteFirst(&head);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    // Delete last
    DeleteLast(&head);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    // Delete at position
    DeleteAtPos(&head, 3);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    return 0;
}
