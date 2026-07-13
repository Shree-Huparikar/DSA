#include <iostream>
using namespace std;

class queue
{
public:
    const static int size = 20;
    int front;
    int rear;
    int arr[size];

    queue()
    {
        front = -1;
        rear = -1;
    }

    int isEmpty()
    {
        // These are only two conditions when queue is empty
        return (front == -1 || front > rear);
    }

    void enqueue(int val)
    {
        if (rear == size - 1)
        {
            cout << "Queue Overflow" << endl;
            return;
        }

        if (front == -1)
        {
            front++;
        }
        rear++;
        arr[rear] = val;
    }

    int dequeue()
    {
        if (front == -1 || front > rear)
        {
            cout << "Nothing to Dequeue " << endl;
            return -1;
        }
        int removed = arr[front];
        front++;

        // reset the queue if all elemets are removed
        if (front > rear)
        {
            front = -1;
            rear = -1;
        }

        return removed;
    }

    int peek()
    {
        if (front == -1 || front > rear)
        {
            cout << "Nothing to Peek " << endl;
            return -1;
        }

        return arr[front];
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main()
{

    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);

    cout<<"Dequeud Element : "<< q.dequeue()<<endl;
    cout<<"Peek Element : "<<q.peek()<<endl;

    q.display();

    cout<<"Dequeud Element : "<< q.dequeue()<<endl;
    cout<<"Peek Element : "<<q.peek()<<endl;

    q.display();

    cout<<"Dequeud Element : "<< q.dequeue()<<endl;
    cout<<"Peek Element : "<<q.peek()<<endl;

    q.display();

    cout<<"Dequeud Element : "<< q.dequeue()<<endl;
    cout<<"Peek Element : "<<q.peek()<<endl;

    q.display();

    return 0;
}