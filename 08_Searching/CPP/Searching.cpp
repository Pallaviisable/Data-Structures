///////////////////////////////////////////////////////////////
//
//  File Name   : Searching.cpp
//  Description : Searching algorithms implemented in C++ using OOP.
//                Covers: Linear Search, Bi-Directional Search,
//                        Binary Search
//  Author      : Pallavi Sable
//  Topic       : Data Structures / Searching / C++
//
///////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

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
        bool LinearSearch(int iNo);
        bool BiDirectionalSearch(int iNo);
        bool CheckSorted();
        bool BinarySearch(int No);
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
bool ArrayX :: LinearSearch(int iNo)
{
    bool bFlag = false;
    int iCnt = 0;
    for(iCnt = 0 ; iCnt<iSize ; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;
        }
    }
    return bFlag;
}

bool ArrayX :: BiDirectionalSearch(int iNo)
{
    bool bFlag = false;
    int iStart = 0;
    int iEnd = 0;

    for(iStart = 0 ,iEnd = iSize-1 ; iStart<=iEnd ; iStart++,iEnd--)
    {
        if(Arr[iStart] == iNo || Arr[iEnd] == iNo)
        {
            bFlag = true;
            break;
        }
    }
    return bFlag;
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

bool ArrayX :: BinarySearch(int iNo)
{
    int iStart = 0;
    int iMid= 0;
    int iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iSize - 1;

    while(iStart <= iEnd)
    {
        iMid = iStart + ((iEnd - iStart)/2);

        if(Arr[iMid] == iNo)
        {
            bFlag = true;
            break;
        }
        else if(iNo < Arr[iMid])
        {
            iEnd = iMid-1;
        }
        else if(iNo > Arr[iMid])
        {
            iStart = iMid+1;
        }
    }
    return bFlag;
}
int main()
{
    //ArrayX aobj(10);

    int iValue = 0;

    cout<<"Enter the Number of Elements\n";
    cin>>iValue;

    ArrayX aobj(iValue);

    aobj.Accept();
    aobj.Display();

    /*
    if(aobj.LinearSearch(21))
    {
        cout<<"Element Found\n";
    }
    else
    {
        cout<<"There is no such Element\n";
    }
    
    if(aobj.BiDirectionalSearch(21))
    {
        cout<<"Element Found\n";
    }
    else
    {
        cout<<"There is no such Element\n";
    }

    if(aobj.Sorted == true)
    {
        cout<<"Data is Sorted\n";
    }
    else
    {
        cout<<"Data is not Sorted\n";
    }*/

    if(aobj.BinarySearch(25))
    {
        cout<<"Element is Present\n";
    }
    else
    {
        cout<<"There is no such element";
    }
    return 0;
}