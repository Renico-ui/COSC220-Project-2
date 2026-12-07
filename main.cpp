#include "miniStackLT.h"
#include "miniStackVT.h"
#include "miniStackDA.h"

#include "miniQueueLT.h"
#include "miniQueueVT.h"
#include "miniQueueDA.h"

#include "ExceptionClasses.h"

#include <iostream>
#include <list>
#include <vector>

template <typename Stack>
void stackMenu(Stack &stack);

template <typename Queue>
void queueMenu(Queue &queue);

using namespace std;

int main()
{

    cout << "This program uses integer (int) values." << endl;
    while (true)
    {

        int number;

        cout << "What data structure do you want \n 1. Stack\n 2. Queue\n 3. Exit Program" << endl;
        // 1. Stack
        // 2. Queue
        // 3. Quit Program
        cout << "Enter Choice: ";
        cin >> number;

        // stack choice
        if (number == 1)
        {
            int sChoice;
            cout << "You choose the Stack. Which implementation do you want for the Stack. \n1. List\n 2. Vector\n 3. Dynamic Array" << endl;

            cout << "Enter Choice: ";
            cin >> sChoice;
            switch (sChoice)
            {
            case 1:
            {
                miniStackLT<int> stack;
                stackMenu(stack);
                break;
            }
            case 2:
            {
                miniStackVT<int> stack;
                stackMenu(stack);
                break;
            }
            case 3:
            {
                miniStackDA<int> stack;
                stackMenu(stack);
                break;
            }
            default:
            {
                cout << "Invalid implementation selection." << endl;
                break;
            }
            }
        }
        else if (number == 2)
        {
            int qChoice;
            cout << "You choose the Queue. Which implementation do you want for the Queue. \n1. List\n 2. Vector\n 3. Dynamic Array" << endl;

             cout << "Enter Choice: ";
            cin >> qChoice;
            switch (qChoice)
            {
            case 1:
            {
                miniQueueLT<int> queue;
                queueMenu(queue);
                break;
            }
            case 2:
            {
                miniQueueVT<int> queue;
                queueMenu(queue);
                break;
            }
            case 3:
            {
                miniQueueDA<int> queue;
                queueMenu(queue);
                break;
            }
            default:
            {
                cout << "Invalid implementation selection." << endl;
                break;
            }
            }
        }
        else if (number == 3)
        {
            return 0;
        }
        else
        {
            cout << "Invalid selection." << endl;
        }
    }
}

template <typename Stack>
void stackMenu(Stack &stack)
{
    int operation;

    while (true)
    {
        cout << "\n===== Stack Operations =====" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display Stack" << endl;
        cout << "4. Size" << endl;
        cout << "5. Display Top" << endl;
        cout << "6. Return" << endl;

        cout << "Enter Choice: ";
        cin >> operation;

        switch (operation)
        {
        case 1:
        {
            int value;
            cout << "Enter Value: ";
            cin >> value;

            stack.Push(value);
            break;
        }

        case 2:
            try
            {
                stack.pop();
            }
            catch (stackEmpty &e)
            {
                cout << "Error: " << e.what() << endl;
            }
            break;

        case 3:
            stack.printStack();
            break;

        case 4:
            cout << "Size: " << stack.size() << endl;
            break;

        case 5:
            try
            {
                cout << "Top: " << stack.TopStack() << endl;
            }
            catch (stackEmpty &e)
            {
                cout << "Error: " << e.what() << endl;
            }
            break;

        case 6:
            return;

        default:
            cout << "Invalid implementation selection." << endl;
            break;
        }
    }
}

template <typename Queue>
void queueMenu(Queue &queue)
{
    int operation;

    while (true)
    {
        cout << "\n===== Queue Operations =====" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Front" << endl;
        cout << "4. Print Queue" << endl;
        cout << "5. Size" << endl;
        cout << "6. Empty" << endl;
        cout << "7. Stop" << endl;

        cout << "Enter Choice: ";
        cin >> operation;

        switch (operation)
        {
        case 1:
        {
            int value;
            cout << "Enter Value: ";
            cin >> value;

            queue.enqueue(value);
            break;
        }

        case 2:
            try
            {
                queue.dequeue();
            }
            catch (queueEmpty &e)
            {
                cout << "Error: " << e.what() << endl;
            }
            break;

        case 3:
            try
            {
                cout << "Front: " << queue.front() << endl;
            }
            catch (queueEmpty &e)
            {
                cout << "Error: " << e.what() << endl;
            }
            break;

        case 4:
            queue.printQueue();
            break;

        case 5:
            cout << "Size: " << queue.size() << endl;
            break;
        case 6:
            if (queue.isEmpty())
            {
                cout << "Queue is Empty." << endl;
                break;
            }
            else
            {
                cout << "There are elements in the queue" << endl;
                queue.printQueue();
                break;
            }
        case 7:
            return;

        default:
            cout << "Invalid implementation selection." << endl;
            break;
        }
    }
}