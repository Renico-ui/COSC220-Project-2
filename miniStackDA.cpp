#include "miniStackDA.h"  
#include "ExceptionClasses.h"
#include <iostream>  
using namespace std;  
 
template<typename T>  
miniStackDA<T>::miniStackDA() {
   elementCount = 0;
    content = nullptr;     
 
}  
 
template<typename T>  
miniStackDA<T>::~miniStackDA()  
{  
    delete[] content;
 
}  
 
template<typename T>  
int miniStackDA<T>::size() const  
{  
       return elementCount;  
}  
 
template<typename T>  
bool miniStackDA<T>::isEmpty() const  
{  
       return elementCount == 0;  
 
}  
 
template<typename T>
void miniStackDA<T>::Push(const T& item)
{
    T* newArr = new T[elementCount + 1];

    for (int i = 0; i < elementCount; i++)
    {
        newArr[i] = content[i];
    }

    newArr[elementCount] = item;

    delete[] content;
    content = newArr;

    elementCount++;
}
 
template<typename T>
void miniStackDA<T>::printStack() const
{
    //Displays Stack
    //Calls array backward to mimic a Stack
    for (int i = elementCount - 1; i>= 0; i--) {
         cout << "[" << content[i] << "]";

         if (i == elementCount - 1) {
            cout << " <-- Top";
        }
        else if (i == 0) {
            cout << " <-- Bottom of stack";
        }
        cout << endl;
    }
    cout << endl;
}
 
template<typename T>  
void miniStackDA<T>::pop()  
{  
    //check if stack is empty
    if (isEmpty())
    throw stackEmpty("Stack is empty.");
       elementCount--;  
}  
 
template<typename T>  
T& miniStackDA<T>::TopStack()  
{  
    //check if stack is empty
    if (isEmpty())
    throw stackEmpty("Stack is empty.");

       return content[elementCount-1];  
 
} 