
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Node Structure
//====================================================

template <class T>
struct DCLnode
{
    T data;
    struct DCLnode<T> *next;
    struct DCLnode<T> *prev;
};

//====================================================
// Doubly Circular Linked List Class
//====================================================

template <class T>
class DoublyCLL
{
    private :
        struct DCLnode<T> *first;
        struct DCLnode<T> *last;
        int iCount;

    public :
        DoublyCLL();
        ~DoublyCLL();

        void InsertFirst(T No);
        void InsertLast(T No);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T No, int Pos);
        void DeleteAtPos(int Pos);

        // Integer Utility Operations
        void Even();
        void Odd();
        void Factorial();
        void Prime();
        void Perfect();
};

//====================================================
// Constructor
//====================================================

template <class T>
DoublyCLL<T> :: DoublyCLL()
{
    first = NULL;
    last = NULL;
    iCount = 0;
}

//====================================================
// Destructor
//====================================================

template <class T>
DoublyCLL<T> :: ~DoublyCLL()
{
    struct DCLnode<T> *temp = NULL;

    while(iCount != 0)
    {
        temp = first;
        first = first -> next;

        delete temp;
        iCount--;
    }

    first = NULL;
    last = NULL;
}

//====================================================
// Insert First
//====================================================

template <class T>
void DoublyCLL<T> :: InsertFirst(T No)
{
    struct DCLnode<T> *newn = NULL;

    newn = new struct DCLnode<T>;

    newn -> data = No;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn -> next = first;
        first -> prev = newn;
        first = newn;
    }

    last -> next = first;
    first -> prev = last;

    iCount++;
}

//====================================================
// Insert Last
//====================================================

template <class T>
void DoublyCLL<T> :: InsertLast(T No)
{
    struct DCLnode<T> *newn = NULL;

    newn = new struct DCLnode<T>;

    newn -> data = No;
    newn -> next = NULL;
    newn -> prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last -> next = newn;
        newn -> prev = last;
        last = newn;
    }

    last -> next = first;
    first -> prev = last;

    iCount++;
}

//====================================================
// Delete First
//====================================================

template <class T>
void DoublyCLL<T> :: DeleteFirst()
{
    struct DCLnode<T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        delete temp;

        last -> next = first;
        first -> prev = last;
    }

    iCount--;
}

//====================================================
// Delete Last
//====================================================

template <class T>
void DoublyCLL<T> :: DeleteLast()
{
    struct DCLnode<T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete last;
        first = NULL;
        last = NULL;
    }
    else
    {
        temp = last;

        last = last -> prev;
        delete temp;

        last -> next = first;
        first -> prev = last;
    }

    iCount--;
}

//====================================================
// Insert At Position
//====================================================

template <class T>
void DoublyCLL<T> :: InsertAtPos(T No, int Pos)
{
    struct DCLnode<T> *newn = NULL;
    struct DCLnode<T> *temp = NULL;

    int i = 0;

    if((Pos < 1) || (Pos > iCount + 1))
    {
        cout<<"Invalid Input"<<endl;
        return;
    }

    if(Pos == 1)
    {
        InsertFirst(No);
    }
    else if(Pos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new struct DCLnode<T>;

        newn -> data = No;
        newn -> next = NULL;
        newn -> prev = NULL;

        temp = first;

        for(i = 1; i < Pos - 1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;
        temp -> next = newn;
        newn -> prev = temp;

        iCount++;
    }
}

//====================================================
// Delete At Position
//====================================================

template <class T>
void DoublyCLL<T> :: DeleteAtPos(int Pos)
{
    struct DCLnode<T> *target = NULL;
    struct DCLnode<T> *temp = NULL;

    int i = 0;

    if((Pos < 1) || (Pos > iCount))
    {
        cout<<"Invalid Input"<<endl;
        return;
    }

    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < Pos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp;

        delete target;

        iCount--;
    }
}

//====================================================
// Display
//====================================================

template <class T>
void DoublyCLL<T> :: Display()
{
    struct DCLnode<T> *temp = NULL;

    if((first == NULL) && (last == NULL))
    {
        cout<<"Linked list is empty."<<endl;
        return;
    }

    temp = first;

    cout<<"Elements of Linked list are :"<<endl;

    do
    {
        cout<<" | "<<temp -> data<<" | <=> ";
        temp = temp -> next;
    }while(temp != first);

    cout<<endl;
}

//====================================================
// Count
//====================================================

template <class T>
int DoublyCLL<T> :: Count()
{
    return iCount;
}

//====================================================
// Even Numbers
//====================================================

template <class T>
void DoublyCLL<T> :: Even()
{
    struct DCLnode<T> *temp = first;

    cout<<"Even Elements are :"<<endl;

    if(first == NULL)
    {
        cout<<endl;
        return;
    }

    do
    {
        int No = static_cast<int>(temp -> data);

        if(No % 2 == 0)
        {
            cout<<No<<" ";
        }

        temp = temp -> next;

    }while(temp != first);

    cout<<endl;
}

//====================================================
// Odd Numbers
//====================================================

template <class T>
void DoublyCLL<T> :: Odd()
{
    struct DCLnode<T> *temp = first;

    cout<<"Odd Elements are :"<<endl;

    if(first == NULL)
    {
        cout<<endl;
        return;
    }

    do
    {
        int No = static_cast<int>(temp -> data);

        if(No % 2 != 0)
        {
            cout<<No<<" ";
        }

        temp = temp -> next;

    }while(temp != first);

    cout<<endl;
}

//====================================================
// Factorial
//====================================================

template <class T>
void DoublyCLL<T> :: Factorial()
{
    struct DCLnode<T> *temp = first;

    cout<<"Factorial of Elements are :"<<endl;

    if(first == NULL)
    {
        return;
    }

    do
    {
        int No = static_cast<int>(temp -> data);
        long long iFact = 1;

        if((No < 0) || (No > 20))
        {
            cout<<No<<" : Not Supported"<<endl;
        }
        else
        {
            for(int i = 1; i <= No; i++)
            {
                iFact = iFact * i;
            }

            cout<<No<<" : "<<iFact<<endl;
        }

        temp = temp -> next;

    }while(temp != first);
}

//====================================================
// Prime Numbers
//====================================================

template <class T>
void DoublyCLL<T> :: Prime()
{
    struct DCLnode<T> *temp = first;

    bool bPrime = false;

    cout<<"Prime Elements are :"<<endl;

    if(first == NULL)
    {
        cout<<endl;
        return;
    }

    do
    {
        int No = static_cast<int>(temp -> data);

        bPrime = (No > 1);

        for(int i = 2; i <= No / i && bPrime; i++)
        {
            if(No % i == 0)
            {
                bPrime = false;
            }
        }

        if(bPrime == true)
        {
            cout<<No<<" ";
        }

        temp = temp -> next;

    }while(temp != first);

    cout<<endl;
}

//====================================================
// Perfect Numbers
//====================================================

template <class T>
void DoublyCLL<T> :: Perfect()
{
    struct DCLnode<T> *temp = first;

    long long iSum = 0;

    cout<<"Perfect Elements are :"<<endl;

    if(first == NULL)
    {
        cout<<endl;
        return;
    }

    do
    {
        int No = static_cast<int>(temp -> data);

        iSum = 0;

        if(No > 1)
        {
            for(int i = 1; i <= No / 2; i++)
            {
                if(No % i == 0)
                {
                    iSum = iSum + i;
                }
            }

            if(iSum == No)
            {
                cout<<No<<" ";
            }
        }

        temp = temp -> next;

    }while(temp != first);

    cout<<endl;
}
