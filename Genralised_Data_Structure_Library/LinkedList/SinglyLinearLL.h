
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Structure : Snode
// Purpose   : Node structure for Singly Linked List
//====================================================

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};


//====================================================
// Class : SinglyLLL
// Purpose : Singly Linear Linked List
//====================================================

template <class T>
class SinglyLLL
{
    private :

        struct Snode<T> *first;
        int iCount;

    public :

        // Constructor and Destructor
        SinglyLLL();
        ~SinglyLLL();

        // Insertion Operations
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No, int Pos);

        // Deletion Operations
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int Pos);

        // Display and Count Operations
        void Display();
        int Count();

        // Integer Utility Operations
        void Even();
        void Odd();
        void Factorial();
        void Prime();
        void Perfect();
};


//====================================================
// Function : Constructor
// Purpose  : Initializes the Linked List
//====================================================

template <class T>
SinglyLLL<T>::SinglyLLL()
{
    first = NULL;
    iCount = 0;
}


//====================================================
// Function : Destructor
// Purpose  : Releases memory of all nodes
//====================================================

template <class T>
SinglyLLL<T>::~SinglyLLL()
{
    struct Snode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;
}


//====================================================
// Function : InsertFirst
// Purpose  : Inserts node at beginning
//====================================================

template <class T>
void SinglyLLL<T>::InsertFirst(T No)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    iCount++;
}


//====================================================
// Function : InsertLast
// Purpose  : Inserts node at end
//====================================================

template <class T>
void SinglyLLL<T>::InsertLast(T No)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new struct Snode<T>;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}


//====================================================
// Function : DeleteFirst
// Purpose  : Deletes first node
//====================================================

template <class T>
void SinglyLLL<T>::DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        delete temp;
    }

    iCount--;
}


//====================================================
// Function : DeleteLast
// Purpose  : Deletes last node
//====================================================

template <class T>
void SinglyLLL<T>::DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
    }

    iCount--;
}


//====================================================
// Function : InsertAtPos
// Purpose  : Inserts node at given position
//====================================================

template <class T>
void SinglyLLL<T>::InsertAtPos(T No, int Pos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    int i = 0;

    if((Pos < 1) || (Pos > iCount + 1))
    {
        cout << "Invalid Position" << endl;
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
        newn = new struct Snode<T>;

        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < Pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}


//====================================================
// Function : DeleteAtPos
// Purpose  : Deletes node from given position
//====================================================

template <class T>
void SinglyLLL<T>::DeleteAtPos(int Pos)
{
    struct Snode<T> *target = NULL;
    struct Snode<T> *temp = NULL;

    int i = 0;

    if((Pos < 1) || (Pos > iCount))
    {
        cout << "Invalid Position" << endl;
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
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;

        delete target;

        iCount--;
    }
}


//====================================================
// Function : Display
// Purpose  : Displays all elements
//====================================================

template <class T>
void SinglyLLL<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    cout << "Elements of Linked List are :" << endl;

    while(temp != NULL)
    {
        cout << "| " << temp->data << " | ->";

        temp = temp->next;
    }

    cout << "NULL" << endl;
}


//====================================================
// Function : Count
// Purpose  : Returns total number of nodes
//====================================================

template <class T>
int SinglyLLL<T>::Count()
{
    return iCount;
}


//====================================================
// Function : Even
// Purpose  : Displays even elements
//====================================================

template <class T>
void SinglyLLL<T>::Even()
{
    struct Snode<T> *temp = first;

    cout << "Even Elements are :" << endl;

    while(temp != NULL)
    {
        if(temp->data % 2 == 0)
        {
            cout << temp->data << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}


//====================================================
// Function : Odd
// Purpose  : Displays odd elements
//====================================================

template <class T>
void SinglyLLL<T>::Odd()
{
    struct Snode<T> *temp = first;

    cout << "Odd Elements are :" << endl;

    while(temp != NULL)
    {
        if(temp->data % 2 != 0)
        {
            cout << temp->data << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}


//====================================================
// Function : Factorial
// Purpose  : Displays factorial of each element
//====================================================

template <class T>
void SinglyLLL<T>::Factorial()
{
    struct Snode<T> *temp = first;

    cout << "Factorial of Elements are :" << endl;

    while(temp != NULL)
    {
        int No = temp->data;

        if(No < 0 || No > 20)
        {
            cout << No << " : Not Supported" << endl;
        }
        else
        {
            long long iFact = 1;

            while(No > 0)
            {
                iFact = iFact * No;
                No--;
            }

            cout << temp->data << " : " << iFact << endl;
        }

        temp = temp->next;
    }
}


//====================================================
// Function : Prime
// Purpose  : Displays prime elements
//====================================================

template <class T>
void SinglyLLL<T>::Prime()
{
    struct Snode<T> *temp = first;

    cout << "Prime Elements are :" << endl;

    while(temp != NULL)
    {
        int No = temp->data;
        bool bPrime = true;

        if(No <= 1)
        {
            bPrime = false;
        }

        for(int i = 2; i <= No / i && bPrime; i++)
        {
            if(No % i == 0)
            {
                bPrime = false;
            }
        }

        if(bPrime)
        {
            cout << No << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}


//====================================================
// Function : Perfect
// Purpose  : Displays perfect elements
//====================================================

template <class T>
void SinglyLLL<T>::Perfect()
{
    struct Snode<T> *temp = first;

    cout << "Perfect Elements are :" << endl;

    while(temp != NULL)
    {
        int No = temp->data;
        int iSum = 0;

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
                cout << No << " ";
            }
        }

        temp = temp->next;
    }

    cout << endl;
}

