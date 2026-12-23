#include <iostream>
using namespace std;

struct Queue
{
    int arr[5];
    int front, rear;
};

void enqueue(Queue &q, int a)
{
    if(q.rear == 4)
    {
        cout << "Queue is full" << endl;
    }
    else
    {
        if(q.front == -1)
            q.front = 0;

        q.rear++;
        q.arr[q.rear] = a;
    }
}

void display(Queue q)
{
    if(q.front == -1)
    {
        cout << "Queue is empty";
    }
    else
    {
        for(int i = q.front; i <= q.rear; i++)
        {
            cout << q.arr[i] << endl;
        }
    }
}

int main()
{
    Queue q;
    q.front = -1;
    q.rear = -1;

    int num;

    cout << "Enter 5 numbers:" << endl;

    for(int i = 0; i < 5; i++)
    {
        cin >> num;
        enqueue(q, num);
    }

    cout << "Queue elements are:" << endl;

    display(q);

    return 0;
}
