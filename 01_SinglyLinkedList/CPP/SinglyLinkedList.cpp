///////////////////////////////////////////////////////////////
//
//  File Name   : SinglyLinkedList.cpp
//  Description : Complete OOP implementation of Singly Linked
//                List in C++ using Class and Templates.
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Singly Linked List / C++
//
///////////////////////////////////////////////////////////////

#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////
// Node Structure
///////////////////////////////////////////////////////////////

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;

///////////////////////////////////////////////////////////////
// Class Definition : SinglyLL
///////////////////////////////////////////////////////////////

class SinglyLL
{
    private:
        PNODE first;
        int iCount;

    public:

        ///////////////////////////////////////////////////////////////
        // Constructor
        ///////////////////////////////////////////////////////////////
        SinglyLL()
        {
            cout << "Object of SinglyLL created.\n";
            first = NULL;
            iCount = 0;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : Display
        // Description   : Prints all nodes of the linked list
        ///////////////////////////////////////////////////////////////
        void Display()
        {
            PNODE temp = first;
            while (temp != NULL)
            {
                cout << "| " << temp->data << " |->";
                temp = temp->next;
            }
            cout << "NULL\n";
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : Count
        // Description   : Returns total number of nodes
        ///////////////////////////////////////////////////////////////
        int Count()
        {
            return iCount;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : InsertFirst
        // Description   : Inserts node at the beginning
        ///////////////////////////////////////////////////////////////
        void InsertFirst(int no)
        {
            PNODE newn = new NODE;
            newn->data = no;
            newn->next = first;     // Updated: works for empty list too
            first = newn;
            iCount++;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : InsertLast
        // Description   : Inserts node at the end
        ///////////////////////////////////////////////////////////////
        void InsertLast(int no)
        {
            PNODE newn = new NODE;
            newn->data = no;
            newn->next = NULL;

            if (iCount == 0)
            {
                first = newn;
            }
            else
            {
                PNODE temp = first;
                while (temp->next != NULL)
                    temp = temp->next;
                temp->next = newn;
            }
            iCount++;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : InsertAtPos
        // Description   : Inserts node at given position
        ///////////////////////////////////////////////////////////////
        void InsertAtPos(int no, int pos)
        {
            if (pos < 1 || pos > iCount + 1)
            {
                cout << "Invalid Position\n";
                return;
            }
            if (pos == 1)
            {
                InsertFirst(no);
            }
            else if (pos == iCount + 1)
            {
                InsertLast(no);
            }
            else
            {
                PNODE newn = new NODE;
                newn->data = no;
                newn->next = NULL;

                PNODE temp = first;
                for (int iCnt = 1; iCnt < pos - 1; iCnt++)
                    temp = temp->next;

                newn->next = temp->next;
                temp->next = newn;
                iCount++;
            }
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : DeleteFirst
        // Description   : Deletes the first node
        ///////////////////////////////////////////////////////////////
        void DeleteFirst()
        {
            if (first == NULL) return;

            PNODE temp = first;
            first = first->next;
            delete temp;
            iCount--;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : DeleteLast
        // Description   : Deletes the last node
        ///////////////////////////////////////////////////////////////
        void DeleteLast()
        {
            if (first == NULL) return;

            if (first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                PNODE temp = first;
                while (temp->next->next != NULL)
                    temp = temp->next;
                delete temp->next;
                temp->next = NULL;
            }
            iCount--;
        }

        ///////////////////////////////////////////////////////////////
        // Function Name : DeleteAtPos
        // Description   : Deletes node at given position
        ///////////////////////////////////////////////////////////////
        void DeleteAtPos(int pos)
        {
            if (pos < 1 || pos > iCount)
            {
                cout << "Invalid Position\n";
                return;
            }
            if (pos == 1)
            {
                DeleteFirst();
            }
            else if (pos == iCount)
            {
                DeleteLast();
            }
            else
            {
                PNODE temp = first;
                for (int iCnt = 1; iCnt < pos - 1; iCnt++)
                    temp = temp->next;

                PNODE target = temp->next;
                temp->next = target->next;
                delete target;
                iCount--;
            }
        }
};

///////////////////////////////////////////////////////////////
// Main Function
///////////////////////////////////////////////////////////////

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    obj.InsertAtPos(999, 3);
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    obj.DeleteFirst();
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    obj.DeleteLast();
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    obj.DeleteAtPos(3);
    obj.Display();
    cout << "Count : " << obj.Count() << "\n\n";

    return 0;
}
