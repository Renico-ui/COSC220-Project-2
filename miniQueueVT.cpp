#include "miniQueueVT.h"
#include "ExceptionClasses.h"

#include <iostream>

template <typename T>
miniQueueVT<T>::miniQueueVT() {
    elementCount = 0;
}

template <typename T>
miniQueueVT<T>::~miniQueueVT(){

}

template <typename T>
void miniQueueVT<T>::enqueue(const T& item) {
    content.push_back(item);
    elementCount++;
}

template <typename T>
void miniQueueVT<T>::dequeue() {
      if (isEmpty())
        throw queueEmpty("The Queue is empty.");

    vector<T> newContent;

    for (int i = 1; i < content.size(); i++)
    {
        newContent.push_back(content[i]);
    }

    content = newContent;
    elementCount--;
}

template <typename T>
T& miniQueueVT<T>::front() {
    if(isEmpty()) {
        throw queueEmpty("The queue is empty.");
    }
    return content[0];
}

template <typename T>
void miniQueueVT<T>::printQueue() {
      cout << "Front --> ";

    for (int i = 0; i < content.size(); i++) {
        cout << "[" << content[i] << "] ";
    }

    cout << "<-- Back" << endl;
}

template <typename T>
bool miniQueueVT<T>::isEmpty() const{
    return elementCount == 0;
}

template <typename T>
int miniQueueVT<T>::size() const{
    return elementCount;
}
