#include "miniStackVT.h"
#include<vector>  
#include "ExceptionClasses.h"
#include <iostream>  
using namespace std;  
 
template<typename T>  
miniStackVT<T>::miniStackVT() {       
       elementCount = 0;  
 
}  
 
template<typename T>  
miniStackVT<T>::~miniStackVT()  
{  
 
}  
 
template<typename T>  
int miniStackVT<T>::size() const  
{  
       return elementCount;  
}  
 
template<typename T>  
bool miniStackVT<T>::isEmpty() const  
{  
       return elementCount == 0;  
 
}  
 
template<typename T>  
void miniStackVT<T>::Push(const T& item)  
{  
       content.push_back(item);  
       elementCount++;  
}  
 
template<typename T>
void miniStackVT<T>::printStack() const
{
    //Displays Stack
    //Calls vector backward to mimic a Stack
    for(int i = elementCount - 1; i >= 0; i--) {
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
void miniStackVT<T>::pop()  
{  
    //check if stack is empty
    if (isEmpty())
    throw stackEmpty("Stack is empty.");

       content.pop_back();  
       elementCount--;  
}  
 
template<typename T>  
T& miniStackVT<T>::TopStack()  
{  
    //check if stack is empty
    if (isEmpty())
        throw stackEmpty("Stack is empty");

       return content.back(); 
 
} 
