#include "miniQueueLT.h"
#include "ExceptionClasses.h"

#include <iostream>

template <typename T>
miniQueueLT<T>::miniQueueLT() {
    elementCount = 0;
}

template <typename T>
miniQueueLT<T>::~miniQueueLT(){

}

template <typename T>
void miniQueueLT<T>::enqueue(const T& item) {
    content.push_back(item);
    elementCount++;
}

template <typename T>
void miniQueueLT<T>::dequeue() {
    if(isEmpty()) {
        throw queueEmpty("The queue is empty.");
    }
    content.pop_front();
    elementCount--;
}

template <typename T>
T& miniQueueLT<T>::front() {
    if(isEmpty()) {
        throw queueEmpty("The queue is empty.");
    }
    return content.front();
}

template <typename T>
void miniQueueLT<T>::printQueue() {
  cout << "Front --> ";

    for (auto it = content.begin(); it != content.end(); it++) {
        cout << "[" << *it << "] ";
    }

    cout << "<-- Back" << endl;
}

template <typename T>
bool miniQueueLT<T>::isEmpty() const{
    return elementCount == 0;
}

template <typename T>
int miniQueueLT<T>::size() const{
    return elementCount;
}
