#include "miniStackLT.h"
#include "miniStackVT.h"
#include "miniStackDA.h"

#include "miniQueueLT.h"
#include "miniQueueVT.h"
#include "miniQueueDA.h"


#include <iostream>
using namespace std;

int main() {


    miniStackLT<int> stack;
    try
    {
        stack.pop();
    } 
    catch (stackEmpty& e) 
    {
        cout << e.what() << endl;
    }

    stack.Push(1);
    stack.Push(2);
    stack.Push(3);
    stack.printStack();
    stack.pop();
    stack.printStack();
    cout << stack.TopStack() << endl;


    cout << "Queue" << endl;

    miniQueueLT<int> queue;
    try
    {
        queue.dequeue();  // Queue is empty!
    }
    catch (queueEmpty& e)
    {
        cout << "Error: " << e.what() << endl;
    }
     queue.enqueue(3);
    queue.enqueue(4);
    queue.enqueue(5);
    queue.printQueue();
    cout << queue.front() << endl;
    queue.dequeue();
    queue.printQueue();
    

    return 0;
}