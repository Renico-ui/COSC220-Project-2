#include "miniQueueDA.h"
#include "ExceptionClasses.h"

#include <iostream>

template <typename T>
miniQueueDA<T>::miniQueueDA() {
    content = nullptr;
    elementCount = 0;
}

template <typename T>
miniQueueDA<T>::~miniQueueDA(){
     delete[] content;
}

template <typename T>
void miniQueueDA<T>::enqueue(const T& item) {
     T* newArr = new T[elementCount + 1];

    for (int i = 0; i < elementCount; i++)
    {
        newArr[i] = content[i];
    }

    newArr[elementCount] = item;

    delete[] content;
    content = newArr;

    elementCount++;
}

template <typename T>
void miniQueueDA<T>::dequeue() {
      if (isEmpty())
        throw queueEmpty("The Queue is empty.");

     T* newArr = new T[elementCount - 1];

    for (int i = 1; i < elementCount; i++)
    {
        newArr[i - 1] = content[i];
    }

    delete[] content;

    content = newArr;
    elementCount--;
}

template <typename T>
T& miniQueueDA<T>::front() {
    if(isEmpty()) {
        throw queueEmpty("The queue is empty.");
    }
    return content[0];
}

template <typename T>
void miniQueueDA<T>::printQueue() {
      cout << "Front --> ";

    for (int i = 0; i < elementCount; i++) {
        cout << "[" << content[i] << "] ";
    }

    cout << "<-- Back" << endl;
}

template <typename T>
bool miniQueueDA<T>::isEmpty() const{
    return elementCount == 0;
}

template <typename T>
int miniQueueDA<T>::size() const{
    return elementCount;
}
