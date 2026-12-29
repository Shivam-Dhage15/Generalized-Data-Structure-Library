
#pragma once

#include<iostream>
using namespace std;

//====================================================
// Stack Node Structure
//====================================================

template <class T>
struct StackNode
{
    T data;
    struct StackNode<T> *next;
};

//====================================================
// Stack Class
//====================================================

template <class T>
class Stack
{
    private:
        struct StackNode<T> *first;
        int iCount;

    public:
        Stack();
        ~Stack();

        void push(T iNo);
        T pop();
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
Stack<T>::Stack()
{
    cout << "Stack object get created succesfully" << endl;
    first = NULL;
    iCount = 0;
}

//====================================================
// Destructor
//====================================================

template <class T>
Stack<T>::~Stack()
{
    struct StackNode<T> *temp = NULL;

    while(first != NULL)
    {
        temp = first;
        first = first->next;
        delete temp;
    }

    iCount = 0;
}

//====================================================
// Push
//====================================================

template <class T>
void Stack<T>::push(T iNo)
{
    struct StackNode<T> *newn = new struct StackNode<T>;

    newn->data = iNo;
    newn->next = first;
    first = newn;

    iCount++;
}

//====================================================
// Pop
//====================================================

template <class T>
T Stack<T>::pop()
{
    T iRet;
    struct StackNode<T> *temp = NULL;

    if(first == NULL)
    {
        cout << "Stack is Empty" << endl;
        return T();
    }
    else
    {
        temp = first;
        iRet = first->data;
        first = first->next;

        delete temp;
        iCount--;

        return iRet;
    }
}

//====================================================
// Display
//====================================================

template <class T>
void Stack<T>::Display()
{
    struct StackNode<T> *temp = first;

    cout << "Elements of stack are : " << endl;

    while(temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp->next;
    }

    cout << endl;
}

//====================================================
// Count
//====================================================

template <class T>
int Stack<T>::Count()
{
    return iCount;
}

//====================================================
// Even Numbers
//====================================================

template <class T>
void Stack<T>::Even()
{
    struct StackNode<T> *temp = first;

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
void Stack<T>::Odd()
{
    struct StackNode<T> *temp = first;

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
void Stack<T>::Factorial()
{
    struct StackNode<T> *temp = first;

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
void Stack<T>::Prime()
{
    struct StackNode<T> *temp = first;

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
void Stack<T>::Perfect()
{
    struct StackNode<T> *temp = first;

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
