///////////////////////////////////////////////////////////////
//
//  File Name   : SinglyCircularLinkedList.c
//  Description : Complete implementation of Singly Circular
//                Linked List in C. Last node's next points
//                back to the first node (circular structure).
//                Uses head and tail pointers.
//                Covers: InsertFirst, InsertLast,
//                        DeleteFirst, DeleteLast,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Singly Circular LL / C
//
///////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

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
// Description   : Prints all nodes using do-while (circular)
///////////////////////////////////////////////////////////////

void Display(PNODE first, PNODE last)
{
    if (first == NULL && last == NULL) return;
    do
    {
        printf("|%d|->", first->data);
        first = first->next;
    } while (first != last->next);
    printf("\n");
}

///////////////////////////////////////////////////////////////
// Function Name : Count
///////////////////////////////////////////////////////////////

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if (first == NULL && last == NULL) return 0;
    do
    {
        iCount++;
        first = first->next;
    } while (first != last->next);
    return iCount;
}

///////////////////////////////////////////////////////////////
// Function Name : InsertFirst
///////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
    (*last)->next = *first;         // Maintain circular link
}

///////////////////////////////////////////////////////////////
// Function Name : InsertLast
///////////////////////////////////////////////////////////////

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if (*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;
    }
    else
    {
        (*last)->next = newn;
        *last = newn;
    }
    (*last)->next = *first;         // Maintain circular link
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteFirst
///////////////////////////////////////////////////////////////

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if (*first == NULL && *last == NULL) return;

    if (*first == *last)            // Only one node
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);
        (*last)->next = *first;     // Maintain circular link
    }
}

///////////////////////////////////////////////////////////////
// Function Name : DeleteLast
///////////////////////////////////////////////////////////////

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if (*first == NULL && *last == NULL) return;

    if (*first == *last)            // Only one node
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;
        while (temp->next != *last)
            temp = temp->next;
        free(*last);
        *last = temp;
        (*last)->next = *first;     // Maintain circular link
    }
}

///////////////////////////////////////////////////////////////
// Main Function
///////////////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);
    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);
    printf("Count : %d\n\n", Count(head, tail));

    DeleteFirst(&head, &tail);
    Display(head, tail);
    printf("Count : %d\n\n", Count(head, tail));

    DeleteLast(&head, &tail);
    Display(head, tail);
    printf("Count : %d\n\n", Count(head, tail));

    return 0;
}
