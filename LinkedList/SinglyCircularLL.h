
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Structure : SCnode
// Purpose   : Node structure for Singly Circular LL
//====================================================

#pragma pack(1)

template <class T>
struct SCnode
{
    T data;
    struct SCnode<T> *next;
};

#pragma pack()


//====================================================
// Class : SinglyCLL
// Purpose : Singly Circular Linked List
//====================================================

template <class T>
class SinglyCLL
{
    private :

        struct SCnode<T> *first;
        struct SCnode<T> *last;
        int iCount;

    public :

        // Constructor and Destructor
        SinglyCLL();
        ~SinglyCLL();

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
// Purpose  : Initializes the Circular Linked List
//====================================================

template <class T>
SinglyCLL<T>::SinglyCLL()
{
    cout << "Inside Constructor of SinglyCLL\n";

    first = NULL;
    last = NULL;
    iCount = 0;
}


//====================================================
// Function : Destructor
// Purpose  : Releases memory of all nodes
//====================================================

template <class T>
SinglyCLL<T>::~SinglyCLL()
{
    struct SCnode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;

        if(first == last)
        {
            first = NULL;
            last = NULL;
        }
        else
        {
            first = first->next;
        }

        delete temp;
    }

    iCount = 0;
}


//====================================================
// Function : InsertFirst
// Purpose  : Inserts node at beginning
//====================================================

template <class T>
void SinglyCLL<T>::InsertFirst(T No)
{
    struct SCnode<T> *newn = NULL;

    newn = new struct SCnode<T>;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;

    iCount++;
}


//====================================================
// Function : InsertLast
// Purpose  : Inserts node at end
//====================================================

template <class T>
void SinglyCLL<T>::InsertLast(T No)
{
    struct SCnode<T> *newn = NULL;

    newn = new struct SCnode<T>;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;

    iCount++;
}


//====================================================
// Function : DeleteFirst
// Purpose  : Deletes first node
//====================================================

template <class T>
void SinglyCLL<T>::DeleteFirst()
{
    struct SCnode<T> *temp = NULL;

    if(first == NULL && last == NULL)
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

        first = first->next;

        delete temp;

        last->next = first;
    }

    iCount--;
}


//====================================================
// Function : DeleteLast
// Purpose  : Deletes last node
//====================================================

template <class T>
void SinglyCLL<T>::DeleteLast()
{
    struct SCnode<T> *temp = NULL;

    if(first == NULL && last == NULL)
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

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;

        last = temp;

        last->next = first;
    }

    iCount--;
}


//====================================================
// Function : InsertAtPos
// Purpose  : Inserts node at given position
//====================================================

template <class T>
void SinglyCLL<T>::InsertAtPos(T No, int Pos)
{
    struct SCnode<T> *newn = NULL;
    struct SCnode<T> *temp = NULL;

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
        newn = new struct SCnode<T>;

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
void SinglyCLL<T>::DeleteAtPos(int Pos)
{
    struct SCnode<T> *target = NULL;
    struct SCnode<T> *temp = NULL;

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

        temp->next = temp->next->next;

        delete target;

        iCount--;
    }
}


//====================================================
// Function : Display
// Purpose  : Displays all elements
//====================================================

template <class T>
void SinglyCLL<T>::Display()
{
    struct SCnode<T> *temp = NULL;

    if(first == NULL && last == NULL)
    {
        return;
    }

    temp = first;

    cout << "Elements of Linked List are :" << endl;

    do
    {
        cout << " | " << temp->data << " | -> ";

        temp = temp->next;
    }
    while(temp != last->next);

    cout << endl;
}


//====================================================
// Function : Count
// Purpose  : Returns total number of nodes
//====================================================

template <class T>
int SinglyCLL<T>::Count()
{
    return iCount;
}


//====================================================
// Function : Even
// Purpose  : Displays even elements
//====================================================

template <class T>
void SinglyCLL<T>::Even()
{
    struct SCnode<T> *temp = first;

    if(first == NULL)
    {
        return;
    }

    cout << "Even Elements are :" << endl;

    do
    {
        if(temp->data % 2 == 0)
        {
            cout << temp->data << " ";
        }

        temp = temp->next;

    } while(temp != first);

    cout << endl;
}


//====================================================
// Function : Odd
// Purpose  : Displays odd elements
//====================================================

template <class T>
void SinglyCLL<T>::Odd()
{
    struct SCnode<T> *temp = first;

    if(first == NULL)
    {
        return;
    }

    cout << "Odd Elements are :" << endl;

    do
    {
        if(temp->data % 2 != 0)
        {
            cout << temp->data << " ";
        }

        temp = temp->next;

    } while(temp != first);

    cout << endl;
}


//====================================================
// Function : Factorial
// Purpose  : Displays factorial of each element
//====================================================

template <class T>
void SinglyCLL<T>::Factorial()
{
    struct SCnode<T> *temp = first;

    if(first == NULL)
    {
        return;
    }

    cout << "Factorial of Elements are :" << endl;

    do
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

    } while(temp != first);
}


//====================================================
// Function : Prime
// Purpose  : Displays prime elements
//====================================================

template <class T>
void SinglyCLL<T>::Prime()
{
    struct SCnode<T> *temp = first;

    if(first == NULL)
    {
        return;
    }

    cout << "Prime Elements are :" << endl;

    do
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

    } while(temp != first);

    cout << endl;
}


//====================================================
// Function : Perfect
// Purpose  : Displays perfect elements
//====================================================

template <class T>
void SinglyCLL<T>::Perfect()
{
    struct SCnode<T> *temp = first;

    if(first == NULL)
    {
        return;
    }

    cout << "Perfect Elements are :" << endl;

    do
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

    } while(temp != first);

    cout << endl;
}
