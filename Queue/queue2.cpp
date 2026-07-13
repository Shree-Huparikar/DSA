// Linked Implementation of queue

#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

    node(int val)
    {
        data = val;
        next = NULL;
    }
};

class queue
{
public:
    node *front;
    node *rear;

    queue()
    {
        front = NULL;
        rear = NULL;
    }

    void enqueue(int val)
    {

        node *n = new node(val);
        if (front == NULL)
        {
            front = n;
            rear = n;
        }

        rear->next = n;
        rear = n;
    }

    void dequeue()
    {
        if (front == NULL)
        {
            cout << "Queue is Empty " << endl;
            return;
        }

        node *todelete = front;
        front = front->next;
        delete todelete;
    }

    int peek()
    {
        if (front == NULL)
        {
            cout << "Nothing to Peek : " << endl;
            return -1;
        }

        return front->data;
    }

    bool isEmpty()
    {
        if (front == NULL)
        {
            return true;
        }
        return false;
    }

    void display()
    {
        if (front == NULL)
        {
            cout << "Nothing tp Display : " << endl;
            return;
        }

        node *temp = front;
        cout << "Queue Elements : ";
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main()
{
    queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    q.display();

    q.dequeue();
    cout << "Peek Element : " << q.peek() << endl;

    q.display();

    return 0;
}