 #ifndef MINISTACKLT_H  
#define MINISTACKLT_H  
#include<list>  
using namespace std;  
template<typename T>  
class miniStackLT {  
       private:  
 
               list<T> content;  
 
               int elementCount;  
       public:  
               miniStackLT();  
               ~miniStackLT();  
               int size() const;  
               bool isEmpty() const;  
               void Push(const T& item);  
               void printStack() const; //Print all content in the Stack (TOP to BUTTOM)  
               void pop();  
 
               T& TopStack();  
 

}; 
#include "miniStackLT.cpp"
#endif