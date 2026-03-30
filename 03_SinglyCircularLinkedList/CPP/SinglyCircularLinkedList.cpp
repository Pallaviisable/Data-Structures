///////////////////////////////////////////////////////////////
//
//  File Name   : SinglyCircularLinkedList.cpp
//  Description : Complete Generic (Template) implementation of
//                Singly Circular Linked List in C++.
//                Last node points back to first (circular).
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Singly Circular Linked List / C++
//
///////////////////////////////////////////////////////////////

//SINGLYCLL
#include<iostream>
using namespace std;

#pragma pack(1)
template <class T>
class SinglyCLLnode
{
    public:
        T data;
        struct SinglyCLLnode *next;
        struct SinglyCLLnode *last;

        SinglyCLLnode(T no)
        {
            this->data = no;
            this->next = NULL;
            this->last = NULL;
        }
};

template <class T>
class SinglyCLL
{
    private:
        SinglyCLLnode<T> *first;
        SinglyCLLnode<T> *last;
        int iCount;

    public:    
        SinglyCLL();

        void InsertFirst(T);

        void InsertLast(T);

        void InsertAtPos(T , int );

        void DeleteFirst();

        void DeleteLast();

        void DeleteAtPos(int );

        void Display();

        int Count();
};
template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout<<"Object of SinglyCLL gets created.\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void SinglyCLL<T>::InsertFirst(T no)
{
    SinglyCLLnode<T> *newn = NULL;

    newn = new SinglyCLLnode<T>(no);

    if(first == NULL || last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        newn-> next = this->first;
        this->first = newn;
    }
    this->last -> next = this->first;

    this->iCount++;

}

template <class T>
void SinglyCLL<T>::InsertLast(T no)
{
    SinglyCLLnode<T> *newn = NULL;

    newn = new SinglyCLLnode<T>(no);

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else 
    {
        this->last->next = newn;
        this->last = newn;
    }
    this->last -> next = first;

    this->iCount++;
}

template <class T>
void SinglyCLL<T>::InsertAtPos(T no, int pos)
{
    SinglyCLLnode<T> *temp = NULL;
    SinglyCLLnode<T> *newn = NULL;
    int iCnt = 0;

    if(pos<1 || pos > iCount+1)
    {
        cout<<"Inavlid Position\n";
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
        newn = new SinglyCLLnode<T>(no);

        temp = this->first;
        for(iCnt = 1; iCnt <= pos-1 ; iCnt++)
        {
            temp = temp-> next ;
            iCnt++;
        }

        newn -> next = temp -> next;
        temp->next = newn;
        last->next = this->first;

        iCount++;
    }



}

template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    SinglyCLLnode<T> *temp = NULL;
    if(this->first == NULL &&  this->last == NULL)
    {
        cout<<"Linked List is Empty";
        return;
    }
    else if(this->first == this->last)
    {
        free(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        temp = this->first;
        this->first = this->first->next;
        free(temp);
        this->last->next = this->first;
    }

    this->iCount--;
}

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    SinglyCLLnode<T> *temp = NULL;
    if(this->first == NULL &&  this->last == NULL)
    {
        cout<<"Linked List is Empty";
        return;
    }
    else if(this->first == this->last)
    {
        free(this->first);
        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        temp = this->first;
        while(temp->next != this->last)
        {
            temp = temp -> next;
        }
        free(this->last);
        this->last = temp;
        this->last->next = this->first;
    }

    iCount--;
}

template <class T>
void SinglyCLL<T>::DeleteAtPos(int pos)
{
    SinglyCLLnode<T> *temp = NULL;
    SinglyCLLnode<T> *target = NULL;
    int iCnt = 0;

    if(pos<1 || pos > iCount)
    {
        cout<<"Inavlid Position\n";
        return;
    }

    if(pos == 1)
    {
        this->DeleteFirst();
    }
    else if(pos == iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = this->first;
        for(iCnt = 1; iCnt <= pos-1 ; iCnt++)
        {
            temp = temp-> next ;
            iCnt++;
        }
        target = temp->next;
        temp->next = target->next;
        free(target);

        this->iCount--;

    }
}

template <class T>
void SinglyCLL<T>::Display()
{
    do
    {
        printf("|%d|->",this->first -> data);
        this->first = this->first -> next;
    } while (this->first != this->last -> next);

    printf("\n");
}

template <class T>
int SinglyCLL<T>::Count()
{
    return this->iCount;
}

int main()
{
    SinglyCLL<int> *cobj = new SinglyCLL<int>();
    int iRet = 0;

    cobj->InsertFirst(51);
    cobj->InsertFirst(21);
    cobj->InsertFirst(11);

    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    cobj->InsertLast(101);
    cobj->InsertLast(111);
    cobj->InsertLast(121);
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";
    
    cobj->DeleteFirst();
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    cobj->DeleteLast();
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    cobj->InsertAtPos(21,3);
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    cobj->DeleteAtPos(3);
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    delete cobj;

    return 0;
}