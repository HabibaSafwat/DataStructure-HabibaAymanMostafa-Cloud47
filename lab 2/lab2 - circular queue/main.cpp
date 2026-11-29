#include <iostream>

using namespace std;

class CircularQueue {
    int arr[5];
    int Front;
    int Rear;

public:
    CircularQueue() {
        Front = -1;
        Rear = -1;
    }

    bool empty() {
        return Front == -1;
    }

    bool full() {
        return (Rear + 1) % 5 == Front;
    }


    int size() {
        if (empty())
            return 0;
        return (Rear - Front + 5) % 5 + 1;
    }

    void enqueue(int value) {
        if (full()) {
            cout << "Queue is full" << endl;
            return;
        }
        if (empty()) {
            Front = Rear = 0;
        } else {
            Rear = (Rear + 1) % 5;
        }
        arr[Rear] = value;
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        if (Front == Rear) {
            Front = Rear = -1;
        } else {
            Front = (Front + 1) % 5;
        }
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[Front];
    }

    int rear() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[Rear];
    }
};

int main() {
    CircularQueue q;
    for (int i = 1; i <= 5; i++)
        q.enqueue(i * 10);

    cout << "full = " << q.full() << endl;
    q.dequeue();
    q.dequeue();
    q.enqueue(60);
    q.enqueue(70);

    cout << "front = " << q.front() << ", rear = " << q.rear()<< endl;
    while (!q.empty()) {
        cout << q.front() << " ";
        q.dequeue();
    }
    cout << endl;
    cout << "empty = " << q.empty() << endl;

    q.enqueue(1);
    q.enqueue(2);
    cout << "front = " << q.front() << ", rear = " << q.rear() << endl;
    return 0;
}
