#include <iostream>
using namespace std;

struct queue
{
    static const int max_size = 100;
    int arr[max_size];
    int front = -1;
    int rear = -1;
    bool isEmpty()
    {
        if (front == -1 && rear == -1)
            return true;
        else
            return false;
    }
    bool isFull()
    {
        if (rear == max_size - 1)
            return true;
        else
            return false;
    }

    int getFront()
    {
        if (isEmpty())
            return -1;
        else
            return arr[front];
    };
    int getRear()
    {
        if (isEmpty())
            return -1;
        else
            return arr[rear];
    };

    void enqueue(int val)
    {
        if (isFull())
            return;
        else if (isEmpty())
        {
            front = rear = 0;
        }
        else
        {
            ++rear;
        }
        arr[rear] = val;
    };

    void dequeue()
    {
        if (isEmpty())
            return;
        else if (rear == front)
            front = rear = -1;
        else
            ++front;
    };
};

int main()
{
    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);

    while (!q.isEmpty())
    {
        cout << q.getFront() << endl;
        q.dequeue();
    }

    return 0;
}