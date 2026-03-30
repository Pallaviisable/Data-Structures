///////////////////////////////////////////////////////////////
//
//  File Name   : Sorting.cpp
//  Description : Sorting algorithms implemented in C++ using OOP.
//                Covers: Bubble Sort, Efficient Bubble Sort,
//                        Selection Sort, Insertion Sort
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Sorting / C++
//
///////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

#define INC_ORDER 1
#define DEC_ORDER 2

class ArrayX
{
    public:
        int *Arr;
        int iSize;  
        bool Sorted;  
        ArrayX(int no);
        ~ArrayX(); 
        void Accept();
        void Display();
        bool CheckSorted();

        void bubbleSort();
        void bubbleSortEfficient();
        void bubbleSortEfficientX(int iOption);

        void SelectionSort();
        void InsertionSort();
        
};
ArrayX::ArrayX(int no)
{
    cout<<"Inside Constructor\n";
    iSize = no;
    Arr = new int[iSize];
    Sorted = true;
}
ArrayX::~ArrayX()
{
    cout<<"Inside destructor\n";
    delete [] Arr;
}
void ArrayX :: Accept()
{
    int iCnt = 0;
    cout<<"Enter the Elements\n";
    cin>>Arr[iCnt];
    for(iCnt = 1 ; iCnt < iSize ; iCnt++)
    {
        cin>>Arr[iCnt];
        if(Arr[iCnt - 1] > Arr[iCnt])
        {
            Sorted = false;
        }
    }
    //Sorted = CheckSorted();
}
void ArrayX:: Display()
{
    int iCnt = 0;
    cout<<"Elements of Array are:\n";
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        cout<<Arr[iCnt]<<"\t";
    }
    cout<<"\n";
}
   
bool ArrayX :: CheckSorted()
{
    int iCnt = 0;
    bool bFlag = true;


    for(iCnt = 0 ; iCnt < iSize-1 ; iCnt++)
    {
        if(Arr[iCnt] > Arr[iCnt+1])
        {
            bFlag = false;
            break;
        }
    }
    return bFlag;
}

void ArrayX :: bubbleSort()
{
    int i = 0;
    int j = 0;
    int temp = 0;
    int Pass = 0;
    int Time = 0;

    if(Sorted == true) 
    {
        return;
    }
    Time = 1;
    for(i = 0 , Pass = 1; i < iSize-1 ; i++ , Pass++ ) //Outer
    {
        for(j = 0; j < iSize-1-i ; j++,Time++)//Inner
        {
            if(Arr[j] > Arr[j+1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j+1];
                Arr[j+1] = temp;
            }
        }
        cout<<"\n\nData after pass : "<<i+1<<"\n\n";
        Display();
    }

    cout<<"Number of passes for bubble sort :"<<Pass<<"\n";
    cout<<"Total number of iterations :"<<Time<<"\n";
    Sorted = true;
}


//21      15      18      16      11
void ArrayX :: bubbleSortEfficient()
{
    int i = 0;
    int j = 0;
    int temp = 0;

    bool bFlag = false;

    /*if(Sorted == true) 
    {
        return;
    }*/
    bFlag = true;
    for( i = 0 ; (i < iSize-1) && (bFlag == true) ; i++) //Outer
    {
        bFlag = false;
        for(j = 0; j < iSize-1-i ; j++)//Inner
        {
            if(Arr[j] > Arr[j+1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j+1];
                Arr[j+1] = temp;

                bFlag = true;
            }
        }
        cout<<"\n\nData after pass : "<<i+1<<"\n\n";
        Display();
    }

    cout<<"Number of passes for bubble sort :"<<i<<"\n";
    Sorted = true;
}

// 1: Increasing
// 2: Decreasing
void ArrayX :: bubbleSortEfficientX(int iOption = INC_ORDER)
{
    int i = 0;
    int j = 0;
    int temp = 0;

    bool bFlag = false;

    /*if(Sorted == true) 
    {
        return;
    }*/

    if(iOption < INC_ORDER || iOption > DEC_ORDER)
    {
        cout<<"Inavlid Option for Sorting\n";
        cout<<"1:Increasing\n";
        cout<<"2:Decreasing\n";
        return;
    }

    if(iOption == INC_ORDER)
    {
        bFlag = true;
        for( i = 0 ; (i < iSize-1) && (bFlag == true) ; i++) //Outer
        {
            bFlag = false;        
            for(j = 0; j < iSize-1-i ; j++)//Inner
            {
                if(Arr[j] > Arr[j+1])
                {
                    temp = Arr[j];
                    Arr[j] = Arr[j+1];
                    Arr[j+1] = temp;

                    bFlag = true;
                }
            }
            
            cout<<"\n\nData after pass : "<<i+1<<"\n\n";
            Display();
        }

    }//end of ioption ==2
    else if(iOption == DEC_ORDER)
    {
        bFlag = true;
        for( i = 0 ; (i < iSize-1) && (bFlag == true) ; i++) //Outer
        {
            bFlag = false;        
            for(j = 0; j < iSize-1-i ; j++)//Inner
            {
                if(Arr[j] < Arr[j+1])
                {
                    temp = Arr[j];
                    Arr[j] = Arr[j+1];
                    Arr[j+1] = temp;

                    bFlag = true;
                }
            }
            
            cout<<"\n\nData after pass : "<<i+1<<"\n\n";
            Display();
        }
    }//end of ioption == 2
    cout<<"Number of passes for bubble sort :"<<i<<"\n";
    Sorted = true;
}

void ArrayX :: SelectionSort()
{
    int i = 0;
    int j = 0;

    int temp = 0;

    int min_index = 0;

    for(i = 0;i < iSize -1 ;i++)
    {
        min_index = i;
        for(j = i+1 ; j<iSize ; j++)
        {
            if(Arr[j] < Arr[min_index])
            {
                min_index = j;
            }
        }

        if( i != min_index)
        {
            temp = Arr[i];
            Arr[i] = Arr[min_index];
            Arr[min_index] = temp;
        }
    }
}
void ArrayX :: InsertionSort()
{
    int i = 0 ;
    int j = 0 ;
    int selected = 0 ;

    for(i = 1 ; i<iSize ; i++)
    {
        for(j = i-1 , selected = Arr[i] ; (j>= 0) && (Arr[j] > selected) ;j--)
        {
            Arr[j+1] = Arr[j];

        }
        Arr[j+1] = selected;
    }
}
int main()
{
    //ArrayX aobj(10);

    int iValue = 0;

    cout<<"Enter the Number of Elements\n";
    cin>>iValue;

    ArrayX aobj(iValue);

    aobj.Accept();
    cout<<"Data before Sorting\n";
    aobj.Display();
    // 1: Increasing
    // 2: Decreasing
    //aobj.bubbleSortEfficientX(DEC_ORDER);

    //aobj.SelectionSort();

    aobj.InsertionSort();
    cout<<"Data after Sorting\n";
    aobj.Display();

}