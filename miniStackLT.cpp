#include "miniStackLT.h"
#include "ExceptionClasses.h"
#include<list>  
#include <iostream>  
using namespace std;  
 
template<typename T>  
miniStackLT<T>::miniStackLT() {       
       elementCount = 0;  
 
}  
 
template<typename T>  
miniStackLT<T>::~miniStackLT()  
{  
       content.clear();  
 
}  
 
template<typename T>  
int miniStackLT<T>::size() const  
{  
       return elementCount;  
}  
 
template<typename T>  
bool miniStackLT<T>::isEmpty() const  
{  
       return elementCount == 0;  
 
}  
 
template<typename T>  
void miniStackLT<T>::Push(const T& item)  
{  
       content.push_front(item);  
       elementCount++;  
}  
 
template<typename T>
void miniStackLT<T>::printStack() const
{
    int position = 0;

    for (auto it = content.begin(); it != content.end(); it++)
    {
        cout << "[" << *it << "]";

         if (position == 0) {
            cout << " <-- Top";
        }
        else if (position == elementCount - 1) {
            cout << " <-- Bottom of stack";
        }

        cout << endl;
        position++;
    }
    cout << endl;
}
 
template<typename T>  
void miniStackLT<T>::pop()  
{  
    if (isEmpty())
        throw stackEmpty("Stack is empty");

       content.pop_front();  
       elementCount--;  
}  
 
template<typename T>  
T& miniStackLT<T>::TopStack()  
{  
    if (isEmpty())
        throw stackEmpty("Stack is empty");

       return content.front();  
 
} 
