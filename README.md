# Generalized Data Structure Library in C++

## About the Project

This project is a collection of commonly used data structures implemented using C++.

The main purpose of this project is to understand how different data structures work internally and how their operations can be implemented using classes and templates.

Currently, the library includes different types of Linked Lists, Stack, and Queue. It also provides some additional operations for integer data.

## Data Structures

The following data structures are implemented in this project:

### 1. Singly Linear Linked List

- Insert First
- Insert Last
- Insert At Position
- Delete First
- Delete Last
- Delete At Position
- Display
- Count

### 2. Singly Circular Linked List

- Insert First
- Insert Last
- Insert At Position
- Delete First
- Delete Last
- Delete At Position
- Display
- Count

### 3. Doubly Linear Linked List

- Insert First
- Insert Last
- Insert At Position
- Delete First
- Delete Last
- Delete At Position
- Display
- Count

### 4. Doubly Circular Linked List

- Insert First
- Insert Last
- Insert At Position
- Delete First
- Delete Last
- Delete At Position
- Display
- Count

### 5. Stack

- Push
- Pop
- Display
- Count

### 6. Queue

- Enqueue
- Dequeue
- Display
- Count

## Additional Operations

The following operations are available for integer data types:

- Even Numbers
- Odd Numbers
- Factorial
- Prime Numbers
- Perfect Numbers

These operations are implemented directly inside the respective data structure classes.

Note: Additional operations are intended for integer data types.

## Project Structure

```text
Generalized-Data-Structure-Library/
│
├── LinkedList/
│   ├── SinglyLinearLL.h
│   ├── SinglyCircularLL.h
│   ├── DoublyLinearLL.h
│   └── DoublyCircularLL.h
│
├── Stack/
│   └── Stack.h
│
├── Queue/
│   └── Queue.h
│
├── Data_Structure.h
├── main.cpp
├── README.md
└── .gitignore
```

## Technologies Used

- Programming Language: C++
- Concepts: Classes, Templates, Structures, Pointers
- Compiler: GCC (g++)

## Compiler Setup

This project uses the GCC compiler (g++) to compile C++ programs.

### Installing GCC on Windows

1. Download and install MinGW-w64.
2. Add the MinGW `bin` folder path to the system PATH environment variable.
3. Open Command Prompt or VS Code terminal.
4. Check whether GCC is installed:

```bash
g++ --version
```

If the compiler is installed correctly, it will display the GCC version.

## How to Use

First, include the main header file in your program.

```cpp
#include "Data_Structure.h"
```

Create an object of the required data structure.

### Example: Singly Linear Linked List

```cpp
#include "Data_Structure.h"

int main()
{
    SinglyLLL<int> obj;

    obj.InsertLast(10);
    obj.InsertLast(20);
    obj.InsertLast(30);

    obj.Display();

    cout << "Count: " << obj.Count() << endl;

    obj.Even();
    obj.Odd();
    obj.Factorial();
    obj.Prime();
    obj.Perfect();

    return 0;
}
```

## Compilation

Compile the program using g++:

```bash
g++ main.cpp -o main
```

### Run the Program

On Windows:

```bash
main.exe
```

On Linux:

```bash
./main
```

## Learning Purpose

This project helped me understand:

- How Linked Lists work internally.
- How Stack and Queue are implemented.
- How to use templates for different data types.
- How pointers are used in dynamic memory allocation.
- How to organize a project using header files.
- How to implement different operations using classes.

## Author

Shivam Dhage
