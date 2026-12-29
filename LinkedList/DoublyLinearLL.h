
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Node Structure
//====================================================

template <class T>
struct DLnode
{
    T data;
    struct DLnode<T> *next;
    struct DLnode<T> *prev;
};

//====================================================
// Doubly Linear Linked List Class
//====================================================

template <class T>
class DoublyLLL
{
    private :
        struct DLnode<T> * first;
        int iCount;

    public :
        DoublyLLL();
        ~DoublyLLL();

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
DoublyLLL<T> :: DoublyLLL()
{
    first = NULL;
    iCount = 0;
}

//====================================================
// Destructor
//====================================================

template <class T>
DoublyLLL<T> :: ~DoublyLLL()
{
    struct DLnode<T> * temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first -> next;
        delete temp;
    }

    iCount = 0;
}

//====================================================
// Insert First
//====================================================

template <class T>
void DoublyLLL<T> :: InsertFirst(T No)
{
    struct DLnode<T> * newn = NULL;

    newn = new struct DLnode<T>;

    newn -> data = No;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn -> next = first;
        first -> prev = newn;
        first = newn;
    }

    iCount++;
}

//====================================================
// Insert Last
//====================================================

template <class T>
void DoublyLLL<T> :: InsertLast(T No)
{
    struct DLnode<T> * newn = NULL;
    struct DLnode<T> * temp = NULL;

    newn = new struct DLnode<T>;

    newn -> data = No;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        temp -> next -> prev = temp;
    }

    iCount++;
}

//====================================================
// Delete First
//====================================================

template <class T>
void DoublyLLL<T> :: DeleteFirst()
{
    struct DLnode<T> * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first -> next;
        first -> prev = NULL;

        delete temp;
    }

    iCount--;
}

//====================================================
// Delete Last
//====================================================

template <class T>
void DoublyLLL<T> :: DeleteLast()
{
    struct DLnode<T> * temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next;
        temp -> next = NULL;
    }

    iCount--;
}

//====================================================
// Insert At Position
//====================================================

template <class T>
void DoublyLLL<T> :: InsertAtPos(T No, int Pos)
{
    struct DLnode<T> * newn = NULL;
    struct DLnode<T> * temp = NULL;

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
        newn = new struct DLnode<T>;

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
void DoublyLLL<T> :: DeleteAtPos(int Pos)
{
    struct DLnode<T> * target = NULL;
    struct DLnode<T> * temp = NULL;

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
void DoublyLLL<T> :: Display()
{
    struct DLnode<T> * temp = NULL;

    temp = first;

    cout<<"Elements of Linked list are :"<<endl;

    while(temp != NULL)
    {
        cout<<" | "<<temp -> data<<" | <=> ";
        temp = temp -> next;
    }

    cout<<"NULL"<<endl;
}

//====================================================
// Count
//====================================================

template <class T>
int DoublyLLL<T> :: Count()
{
    return iCount;
}

//====================================================
// Even Numbers
//====================================================

template <class T>
void DoublyLLL<T> :: Even()
{
    struct DLnode<T> * temp = first;

    cout<<"Even Elements are :"<<endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp -> data);

        if(No % 2 == 0)
        {
            cout<<No<<" ";
        }

        temp = temp -> next;
    }

    cout<<endl;
}

//====================================================
// Odd Numbers
//====================================================

template <class T>
void DoublyLLL<T> :: Odd()
{
    struct DLnode<T> * temp = first;

    cout<<"Odd Elements are :"<<endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp -> data);

        if(No % 2 != 0)
        {
            cout<<No<<" ";
        }

        temp = temp -> next;
    }

    cout<<endl;
}

//====================================================
// Factorial
//====================================================

template <class T>
void DoublyLLL<T> :: Factorial()
{
    struct DLnode<T> * temp = first;

    cout<<"Factorial of Elements are :"<<endl;

    while(temp != NULL)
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
    }
}

//====================================================
// Prime Numbers
//====================================================

template <class T>
void DoublyLLL<T> :: Prime()
{
    struct DLnode<T> * temp = first;

    bool bPrime = false;

    cout<<"Prime Elements are :"<<endl;

    while(temp != NULL)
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
    }

    cout<<endl;
}

//====================================================
// Perfect Numbers
//====================================================

template <class T>
void DoublyLLL<T> :: Perfect()
{
    struct DLnode<T> * temp = first;

    long long iSum = 0;

    cout<<"Perfect Elements are :"<<endl;

    while(temp != NULL)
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
    }

    cout<<endl;
}
