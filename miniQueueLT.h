#ifndef MINI_QUEUELT_H  
#define MINI_QUEUELT_H  
#include<list>
using namespace std;
template <typename T>  
class miniQueueLT {  
       private:  
               list<T> content;  
 
               int elementCount; //Amount of elements in the queue  
       public:  
               miniQueueLT();  
               ~miniQueueLT();  
               void enqueue(const T& item); //add elements to the back of the queue   
               void dequeue(); //removes element at the front of the queue  
               T& front();   
                void printQueue(); // Print all elements in queue (Front to Back)  
               bool isEmpty() const;  
               int size() const;  
 
};  
 #include "miniQueueLT.cpp"
 
#endif 
  
 