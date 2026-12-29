
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Queue Node Structure
//====================================================

template <class T>
struct QueueNode
{
    T data;
    struct QueueNode<T> *next;
};

//====================================================
// Queue Class
//====================================================

template <class T>
class Queue
{
    private:
        struct QueueNode<T> *first;
        int iCount;

    public:
        Queue();
        ~Queue();

        void enqueue(T No);
        T dequeue();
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
// Constructor
//====================================================

template <class T>
Queue<T>::Queue()
{
    cout << "Queue object created successfully" << endl;
    first = NULL;
    iCount = 0;
}

//====================================================
// Destructor
//====================================================

template <class T>
Queue<T>::~Queue()
{
    struct QueueNode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;

        delete temp;
    }

    iCount = 0;
}

//====================================================
// Enqueue
//====================================================

template <class T>
void Queue<T>::enqueue(T No)
{
    struct QueueNode<T> *newn = NULL;
    struct QueueNode<T> *temp = NULL;

    newn = new struct QueueNode<T>;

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
// Dequeue
//====================================================

template <class T>
T Queue<T>::dequeue()
{
    T Ret;
    struct QueueNode<T> *temp = NULL;

    if(first == NULL)
    {
        cout << "Queue is Empty" << endl;
        return T();
    }
    else
    {
        temp = first;
        Ret = first->data;
        first = first->next;

        delete temp;
        iCount--;

        return Ret;
    }
}

//====================================================
// Display
//====================================================

template <class T>
void Queue<T>::Display()
{
    struct QueueNode<T> *temp = first;

    cout << "Elements of Queue are : " << endl;

    while(temp != NULL)
    {
        cout << "| " << temp->data << " | -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

//====================================================
// Count
//====================================================

template <class T>
int Queue<T>::Count()
{
    return iCount;
}

//====================================================
// Even Numbers
//====================================================

template <class T>
void Queue<T>::Even()
{
    struct QueueNode<T> *temp = first;

    cout << "Even Elements are :" << endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp->data);

        if(No % 2 == 0)
        {
            cout << No << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}

//====================================================
// Odd Numbers
//====================================================

template <class T>
void Queue<T>::Odd()
{
    struct QueueNode<T> *temp = first;

    cout << "Odd Elements are :" << endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp->data);

        if(No % 2 != 0)
        {
            cout << No << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}

//====================================================
// Factorial
//====================================================

template <class T>
void Queue<T>::Factorial()
{
    struct QueueNode<T> *temp = first;

    cout << "Factorial of Elements are :" << endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp->data);
        long long iFact = 1;

        if((No < 0) || (No > 20))
        {
            cout << No << " : Not Supported" << endl;
        }
        else
        {
            for(int i = 1; i <= No; i++)
            {
                iFact = iFact * i;
            }

            cout << No << " : " << iFact << endl;
        }

        temp = temp->next;
    }
}

//====================================================
// Prime Numbers
//====================================================

template <class T>
void Queue<T>::Prime()
{
    struct QueueNode<T> *temp = first;

    bool bPrime = false;

    cout << "Prime Elements are :" << endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp->data);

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
            cout << No << " ";
        }

        temp = temp->next;
    }

    cout << endl;
}

//====================================================
// Perfect Numbers
//====================================================

template <class T>
void Queue<T>::Perfect()
{
    struct QueueNode<T> *temp = first;

    long long iSum = 0;

    cout << "Perfect Elements are :" << endl;

    while(temp != NULL)
    {
        int No = static_cast<int>(temp->data);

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
                cout << No << " ";
            }
        }

        temp = temp->next;
    }

    cout << endl;
}
