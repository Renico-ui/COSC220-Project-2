 #ifndef MINISTACKDA_H  
#define MINISTACKDA_H  
using namespace std;  
template<typename T>  
class miniStackDA {  
       private:  
 
               T* content;  
 
               int elementCount;  
       public:  
               miniStackDA();  
               ~miniStackDA();  
               int size() const;  
               bool isEmpty() const;  
               void Push(const T& item);  
               void printStack() const; //Print all content in the Stack (TOP to BUTTOM)  
               void pop();  
 
               T& TopStack();  
 

}; 
#include "miniStackDA.cpp"
#endif