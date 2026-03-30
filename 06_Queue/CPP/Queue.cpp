///////////////////////////////////////////////////////////////
//
//  File Name   : Queue.cpp
//  Description : Generic Queue using Linked List in C++ with first
//                and last pointers.
//                Covers: enqueue, dequeue, Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Queue / C++
//
///////////////////////////////////////////////////////////////

//QUEUE WITH FIRST AND LAST POINTER
#include<iostream>
using namespace std;

#pragma pack(1)
template<class T>
class Queuenode
{
    public:
        T data;
        Queuenode<T> *next;

        Queuenode(T no)
        {
            this->data = no;
            this->next = NULL;
        }

};
template<class T>
class Queue
{
    private:
        Queuenode<T>  *first;
        Queuenode<T>  *last;
        int iCount;
    public:
        Queue();
        void enqueue(T);  //InsertLast
        T dequeue();      //DeleteFirst
        void Display();
        int Count();

};
template<class T>
Queue<T> ::Queue()
{
    cout<<"Queue is created successfully\n";
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;

}
template<class T>
void Queue<T> :: enqueue(T no)
{
    Queuenode<T>  *newn = NULL;
    newn = new Queuenode<T> (no);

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
    this->iCount++;
}
template<class T>
T Queue<T> ::dequeue()
{
    T Value = 0;
    Queuenode<T>  *temp = this->first;

    if(this->first == NULL && this->last == NULL)
    {
        cout<<"Queue is Empty\n";
        return -1;
    }

    Value = this->first->data;

    this->first = this->first->next;
    delete temp;

    this->iCount--;
    return Value;

}  

template<class T>
void Queue<T> :: Display()
{
    Queuenode<T>  *temp = this->first;
    if(this->first == NULL)
    {
        cout<<"Stack is Empty\n";
        return;
    }
    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |-";
        temp = temp->next;
    }
}
template<class T>
int Queue<T> ::Count()
{
    return this->iCount;
}
int main()
{
    Queue<int> *qobj = new Queue<int>();

    int iChoice = 0;
    int iValue = 0;
    int iRet = 0;

    while(1)
    {
        cout<<"_____________________________________________________";
        cout<<"___________Please Select the Option___________________";
        cout<<"1:Insert new Element into the queue\n";
        cout<<"2:remove Element from the queue\n";
        cout<<"3:Display Eelemts of Queue\n";
        cout<<"4:Count the Number of elements from the queue\n";
        cout<<"0:Exit from the queue\n";
        cin>>iChoice;
        cout<<"_____________________________________________________";

        switch(iChoice)
        {
            case 1:
                cout<<"Enter the element that you want to insert";
                cin>>iValue;
                qobj->enqueue(iValue);
                cout<<"Element gets inserted suceesfully";
                break;

            case 2:
                iRet = qobj->dequeue();
                if(iRet != -1)
                {
                    cout<<"Element removed from queue is:"<<iRet<<"\n";
                }
                break;
            
            case 3:
                cout<<"Elemets of the queue are";
                qobj->Display();
                break;
            case 4:
                iRet = qobj->Count();
                cout<<"NUmber of elemts in queue are:"<<iRet<<"\n";
                break;

            case 0:
                cout<<"Thak You";
                delete qobj;
                return 0;
            
            default :
                cout<<"Please enter valid option\n";

        }//End of switch
    }//End of while
    return 0;
}//End of main