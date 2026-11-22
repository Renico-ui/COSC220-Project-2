#ifndef MINI_QUEUEDA_H  
#define MINI_QUEUEDA_H  
using namespace std;
template <typename T>  
class miniQueueDA {  
       private:  
               T* content;  
 
               int elementCount; //Amount of elements in the queue  
       public:  
               miniQueueDA();  
               ~miniQueueDA();  
               void enqueue(const T& item); //add elements to the front of the queue  
               void dequeue(); //removes element at the front of the queue  
               T& front();   
                void printQueue(); // Print all elements in queue (Front to Back)  
               bool isEmpty() const;  
               int size() const;  
 
};  
 #include "miniQueueDA.cpp"
 
#endif 