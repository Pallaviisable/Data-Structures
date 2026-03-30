///////////////////////////////////////////////////////////////
//
//  File Name   : DoublyCircularLinkedList.cpp
//  Description : Complete Generic (Template) implementation of
//                Doubly Circular Linked List in C++.
//                Last node points back to first (circular).
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Doubly Circular Linked List / C++
//
///////////////////////////////////////////////////////////////

//DOUBLYCLL
#include<iostream>
using namespace std;

template <class T>
class DoublyCLLnode
{
    public:
        int data;
        struct DoublyCLLnode<T> *next;
        struct DoublyCLLnode<T> *prev;

        DoublyCLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->prev = NULL;
        }

};

template <class T>
class DOUBLYCLL
{
    private:
        DoublyCLLnode<T> *first;
        DoublyCLLnode<T> *last;
        int iCount;

    public:    
        DOUBLYCLL();

        void InsertFirst(T);
        void InsertLast(T);
        void InsertAtPos(T , int );
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int);
        void Display();
        int Count();
};
template <class T>
DOUBLYCLL<T>::DOUBLYCLL()
{
    cout<<"Object of DOUBLYCLL gets created.\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DOUBLYCLL<T>::InsertFirst(T no)
{
    DoublyCLLnode<T> *newn = NULL;

    newn = new DoublyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
        
        last->next = this->first;

    }
    this->iCount++;
}

template <class T>
void DOUBLYCLL<T>::InsertLast(T no)
{
    DoublyCLLnode<T> *newn = NULL;

    newn = new DoublyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        this->first = newn;
        this->last = newn;
    }
    else    // LL contains one or more
    {
        this->last->next = newn;
        newn->prev = this->last;
        this->last = newn;
    }

    this->last->next = first;
    this->first->prev = this->last;

    this->iCount++;
}

template <class T>
void DOUBLYCLL<T>::InsertAtPos(T no, int pos)
{
    DoublyCLLnode<T> *temp = NULL;
    DoublyCLLnode<T> *newn = NULL;
    int iCnt = 0;


    if(pos < 1 || pos > iCount+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        this->InsertFirst(no);
    }
    else if(pos == iCount+1)
    {
        this->InsertLast(no);
    }
    else
    {
        newn = new DoublyCLLnode<T>(no);

        temp = this->first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DOUBLYCLL<T>::DeleteFirst()
{
    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        return;
    }
    else if(this->first == this->last)    // LL contains 1 node
    {
        delete(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        this->first = this->first ->next;
        delete(this->first->prev);

        this->last->next = this->first;
        this->first->prev = this->last;
    }
    this->iCount--;
}

template <class T>
void DOUBLYCLL<T>::DeleteLast()
{
    if(this->first == NULL && this->last == NULL) // LL is empty
    {
        return;
    }
    else if(this->first == this->last)    // LL contains 1 node
    {
        delete(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        this->last = (this->last)->prev;
        delete(this->last->next);
        
        (this->last)->next = this->first;
        (this->first)->prev = this->last;
    }    
    this->iCount--;
}

template <class T>
void DOUBLYCLL<T>::DeleteAtPos(int pos)
{
    DoublyCLLnode<T> *temp = NULL;
    int iCnt = 0;

    if(pos < 1 || pos > iCount)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        delete(temp->next->prev);
        temp->next->prev = temp;
        iCount--;
    }
}

template <class T>
void DOUBLYCLL<T>::Display()
{
    if(this->first == NULL && this->last == NULL)   // LL is empty
    {
        printf("Linked List is empty\n");
        return;
    }

    printf(" <=> ");
    
    do
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }while(first != last->next);
    
    printf("\n");
}

template <class T>
int DOUBLYCLL<T>::Count()
{
    return this->iCount;
}

int main()
{
    DOUBLYCLL<int> *lobj = new DOUBLYCLL<int>();
    int iRet = 0;

    lobj->InsertFirst(51);
    lobj->InsertFirst(21);
    lobj->InsertFirst(11);

    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    lobj->InsertLast(101);
    lobj->InsertLast(111);
    lobj->InsertLast(121);
    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";
    
    lobj->DeleteFirst();
    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    lobj->DeleteLast();
    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    lobj->InsertAtPos(21,3);
    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    lobj->DeleteAtPos(3);
    lobj->Display();
    iRet = lobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    delete lobj;

    return 0;
}