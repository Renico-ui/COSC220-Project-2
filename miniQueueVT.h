#ifndef MINI_QUEUEVT_H  
#define MINI_QUEUEVT_H  
#include<vector>
using namespace std;
template <typename T>  
class miniQueueVT {  
       private:  
               vector<T> content;  
 
               int elementCount; //Amount of elements in the queue  
       public:  
               miniQueueVT();  
               ~miniQueueVT();  
               void enqueue(const T& item); //add elements to the back of the queue   
               void dequeue(); //removes element at the front of the queue  
               T& front();   
                void printQueue(); // Print all elements in queue (Front to Back)  
               bool isEmpty() const;  
               int size() const;  
 
};  
 #include "miniQueueVT.cpp"
 
#endif 