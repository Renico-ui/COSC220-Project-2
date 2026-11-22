 #ifndef MINISTACKVT_H  
#define MINISTACKVT_H  
#include<vector>  
using namespace std;  
template<typename T>  
class miniStackVT {  
       private:  
 
               vector<T> content;  
 
               int elementCount;  
       public:  
               miniStackVT();  
               ~miniStackVT();  
               int size() const;  
               bool isEmpty() const;  
               void Push(const T& item);  
               void printStack() const; //Print all content in the Stack (TOP to BUTTOM)  
               void pop();  
 
               T& TopStack();  
 

}; 
#include "miniStackVT.cpp"
#endif