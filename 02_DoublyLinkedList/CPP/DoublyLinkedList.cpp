///////////////////////////////////////////////////////////////
//
//  File Name   : DoublyLinkedList.cpp
//  Description : Complete Generic (Template) implementation of
//                Doubly Linked List in C++.
//                Each node has both next and prev pointers.
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Doubly Linked List / C++
//
///////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;

#pragma pack(1)

///////////////////////////////////////////////////////////////
// Node Class (Generic / Template)
///////////////////////////////////////////////////////////////

template <class T>
class DoublyLLNode
{
    public:
        T data;
        DoublyLLNode<T> *next;
        DoublyLLNode<T> *prev;

        DoublyLLNode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->prev = NULL;
        }
};

///////////////////////////////////////////////////////////////
// Class Definition : DoublyLL (Generic)
///////////////////////////////////////////////////////////////

template <class T>
class DoublyLL
{
    private:
        DoublyLLNode<T> *first;
        int iCount;

    public:
        DoublyLL();
        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T, int);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};

template <class T>
DoublyLL<T>::DoublyLL()
{
    cout << "DoublyLL created.\n";
    this->first = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyLL<T>::InsertFirst(T no)
{
    DoublyLLNode<T> *newn = new DoublyLLNode<T>(no);

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
    }
    this->iCount++;
}

template <class T>
void DoublyLL<T>::InsertLast(T no)
{
    DoublyLLNode<T> *newn = new DoublyLLNode<T>(no);
    DoublyLLNode<T> *temp = NULL;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newn;
        newn->prev = temp;
    }
    this->iCount++;
}

template <class T>
void DoublyLL<T>::InsertAtPos(T no, int pos)
{
    if ((pos < 1) || (pos > this->iCount + 1))
    {
        cout << "Invalid Position\n";
        return;
    }
    if (pos == 1)
    {
        InsertFirst(no);
    }
    else if (pos == this->iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        DoublyLLNode<T> *newn = new DoublyLLNode<T>(no);
        DoublyLLNode<T> *temp = this->first;

        for (int iCnt = 1; iCnt < pos - 1; iCnt++)
            temp = temp->next;

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
        this->iCount++;
    }
}

template <class T>
void DoublyLL<T>::DeleteFirst()
{
    if (this->first == NULL)
    {
        cout << "Linked List is empty\n";
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        this->first = this->first->next;
        delete this->first->prev;
        this->first->prev = NULL;
    }
    this->iCount--;
}

template <class T>
void DoublyLL<T>::DeleteLast()
{
    DoublyLLNode<T> *temp = NULL;

    if (this->first == NULL)
    {
        cout << "Linked List is empty\n";
        return;
    }
    else if (this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;
        while (temp->next->next != NULL)
            temp = temp->next;
        delete temp->next;
        temp->next = NULL;
    }
    this->iCount--;
}

template <class T>
void DoublyLL<T>::DeleteAtPos(int pos)
{
    DoublyLLNode<T> *temp = NULL;

    if ((pos < 1) || (pos > this->iCount))
    {
        cout << "Invalid Position\n";
        return;
    }
    if (pos == 1)
    {
        DeleteFirst();
    }
    else if (pos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;
        for (int iCnt = 1; iCnt < pos - 1; iCnt++)
            temp = temp->next;

        DoublyLLNode<T> *target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;
        this->iCount--;
    }
}

template <class T>
void DoublyLL<T>::Display()
{
    DoublyLLNode<T> *temp = this->first;
    cout << "NULL <=> ";
    while (temp != NULL)
    {
        cout << "|" << temp->data << "| <=> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

template <class T>
int DoublyLL<T>::Count()
{
    return this->iCount;
}

///////////////////////////////////////////////////////////////
// Main Function
///////////////////////////////////////////////////////////////

int main()
{
    DoublyLL<int> *dobj = new DoublyLL<int>();

    dobj->InsertFirst(51);
    dobj->InsertFirst(21);
    dobj->InsertFirst(11);
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    dobj->InsertLast(101);
    dobj->InsertLast(111);
    dobj->InsertLast(121);
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    dobj->DeleteFirst();
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    dobj->DeleteLast();
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    dobj->InsertAtPos(999, 3);
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    dobj->DeleteAtPos(3);
    dobj->Display();
    cout << "Count : " << dobj->Count() << "\n\n";

    delete dobj;
    return 0;
}
