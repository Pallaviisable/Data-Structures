///////////////////////////////////////////////////////////////
//
//  File Name   : SinglyLinkedList.java
//  Description : Complete implementation of Singly Linked List
//                in Java using Class and Object approach.
//                Covers: InsertFirst, InsertLast, InsertAtPos,
//                        DeleteFirst, DeleteLast, DeleteAtPos,
//                        Display, Count
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Singly Linked List / Java
//
///////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////
// Node Class
///////////////////////////////////////////////////////////////

class Node
{
    public int data;
    public Node next;

    public Node(int no)
    {
        this.data = no;
        this.next = null;
    }
}

///////////////////////////////////////////////////////////////
// SinglyLL Class
///////////////////////////////////////////////////////////////

class SinglyLL
{
    private Node first;
    private int iCount;

    ///////////////////////////////////////////////////////////////
    // Constructor
    ///////////////////////////////////////////////////////////////
    public SinglyLL()
    {
        System.out.println("Object of SinglyLL created.");
        this.first = null;
        this.iCount = 0;
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : Display
    // Description   : Prints all nodes of the linked list
    ///////////////////////////////////////////////////////////////
    public void Display()
    {
        Node temp = this.first;
        while (temp != null)
        {
            System.out.print("|" + temp.data + "|-> ");
            temp = temp.next;
        }
        System.out.println("null");
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : Count
    // Description   : Returns total number of nodes
    ///////////////////////////////////////////////////////////////
    public int Count()
    {
        return this.iCount;
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : InsertFirst
    // Description   : Inserts node at the beginning
    ///////////////////////////////////////////////////////////////
    public void InsertFirst(int no)
    {
        Node newn = new Node(no);
        newn.next = this.first;
        this.first = newn;
        this.iCount++;
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : InsertLast
    // Description   : Inserts node at the end
    ///////////////////////////////////////////////////////////////
    public void InsertLast(int no)
    {
        Node newn = new Node(no);

        if (this.iCount == 0)
        {
            this.first = newn;
        }
        else
        {
            Node temp = this.first;
            while (temp.next != null)
                temp = temp.next;
            temp.next = newn;
        }
        this.iCount++;
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : InsertAtPos
    // Description   : Inserts node at given position (1-based)
    ///////////////////////////////////////////////////////////////
    public void InsertAtPos(int no, int pos)
    {
        if (pos < 1 || pos > this.iCount + 1)
        {
            System.out.println("Invalid Position");
            return;
        }
        if (pos == 1)
        {
            InsertFirst(no);
        }
        else if (pos == this.iCount + 1)
        {
            InsertLast(no);
        }
        else
        {
            Node newn = new Node(no);
            Node temp = this.first;

            for (int iCnt = 1; iCnt < pos - 1; iCnt++)
                temp = temp.next;

            newn.next = temp.next;
            temp.next = newn;
            this.iCount++;
        }
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : DeleteFirst
    // Description   : Deletes the first node
    ///////////////////////////////////////////////////////////////
    public void DeleteFirst()
    {
        if (this.iCount == 0) return;

        this.first = this.first.next;
        this.iCount--;
        System.gc();
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : DeleteLast
    // Description   : Deletes the last node
    ///////////////////////////////////////////////////////////////
    public void DeleteLast()
    {
        if (this.iCount == 0) return;

        if (this.iCount == 1)
        {
            this.first = null;
        }
        else
        {
            Node temp = this.first;
            while (temp.next.next != null)
                temp = temp.next;
            temp.next = null;
        }
        this.iCount--;
        System.gc();
    }

    ///////////////////////////////////////////////////////////////
    // Function Name : DeleteAtPos
    // Description   : Deletes node at given position (1-based)
    ///////////////////////////////////////////////////////////////
    public void DeleteAtPos(int pos)
    {
        if (pos < 1 || pos > this.iCount)
        {
            System.out.println("Invalid Position");
            return;
        }
        if (pos == 1)
        {
            DeleteFirst();
        }
        else if (pos == this.iCount)
        {
            DeleteLast();
        }
        else
        {
            Node temp = this.first;
            for (int iCnt = 1; iCnt < pos - 1; iCnt++)
                temp = temp.next;

            temp.next = temp.next.next;
            this.iCount--;
            System.gc();
        }
    }
}

///////////////////////////////////////////////////////////////
// Main Class
///////////////////////////////////////////////////////////////

class SinglyLinkedList
{
    public static void main(String[] args)
    {
        SinglyLL obj = new SinglyLL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj.InsertAtPos(999, 3);
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj.DeleteFirst();
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj.DeleteLast();
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj.DeleteAtPos(3);
        obj.Display();
        System.out.println("Count : " + obj.Count() + "\n");

        obj = null;
        System.gc();
    }
}
