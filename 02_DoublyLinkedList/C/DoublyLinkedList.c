///////////////////////////////////////////////////////////////
//
//  File Name   : DoublyLinkedList.c
//  Description : Complete implementation of Doubly Linked List
//                in C. Each node has both next and prev pointers.
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Doubly Linked List / C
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
    struct node *prev;          // Extra pointer for doubly LL
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

///////////////////////////////////////////////////////////////
// Function Name : Display
// Description   : Prints all nodes with bidirectional arrow
///////////////////////////////////////////////////////////////

void Display(PNODE first)
{
    printf("NULL <=> ");
    while (first != NULL)
    {
        printf("|%d| <=> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

///////////////////////////////////////////////////////////////
// Function Name : Count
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
///////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn;
        *first = newn;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : InsertLast
///////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newn;
        newn->prev = temp;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : InsertAtPos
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
        newn->prev = NULL;

        temp = *first;
        for (iCnt = 1; iCnt < pos - 1; iCnt++)
            temp = temp->next;

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteFirst
///////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL) return;

    if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        (*first)->prev = NULL;
        free(temp);
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteLast
///////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if (*first == NULL) return;

    if ((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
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
        target->next->prev = temp;
        free(target);
    }
}

///////////////////////////////////////////////////////////////
// Main Function
///////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);
    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    printf("Count : %d\n\n", Count(head));

    DeleteFirst(&head);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    DeleteLast(&head);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    InsertAtPos(&head, 999, 3);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    DeleteAtPos(&head, 3);
    Display(head);
    printf("Count : %d\n\n", Count(head));

    return 0;
}
