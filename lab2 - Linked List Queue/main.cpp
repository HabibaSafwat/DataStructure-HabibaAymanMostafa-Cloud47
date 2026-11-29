#include <iostream>

using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class Queue {
    Node* frontPtr;
    Node* rearPtr;
    int count;

public:
    Queue() {
        frontPtr = rearPtr = NULL;
        count = 0;
    }

    ~Queue() {
        clear();
    }

    Queue(const Queue& other) = delete;
    Queue& operator=(const Queue& other) = delete;

    bool empty() {
        return frontPtr == NULL;
    }

    int size() {
        return count;
    }


    void enqueue(int value) {
        Node* newNode = new Node(value);
        if (empty()) {
            frontPtr = rearPtr = newNode;
        } else {
            rearPtr->next = newNode;
            rearPtr = newNode;
        }
        count++;
    }


    void dequeue() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        if (rearPtr == frontPtr) {
            delete frontPtr;
            frontPtr = rearPtr = NULL;
        } else {
            Node* temp = frontPtr;
            frontPtr = frontPtr->next;
            delete temp;
        }
        count--;
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return frontPtr->data;
    }

    int rear() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return rearPtr->data;
    }

    void clear() {
        while (!empty())
            dequeue();
    }
};

int main() {
    Queue q;
    q.dequeue();

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "front = " << q.front() << ", rear = " << q.rear()
         << ", size = " << q.size() << endl;

    q.dequeue();
    cout << "front = " << q.front() << ", size = " << q.size() << endl;

    q.dequeue();
    q.dequeue();
    cout << "empty = " << q.empty() << ", size = " << q.size() << endl;

    q.enqueue(5);
    q.enqueue(6);
    q.clear();
    cout << "after clear: size = " << q.size() << endl;

    return 0;
}
