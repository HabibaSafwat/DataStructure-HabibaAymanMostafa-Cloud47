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

class Stack {
    Node* head;
    int count;

public:
    Stack() {
        head = NULL;
        count = 0;
    }

    ~Stack() {
        clear();
    }

    Stack(const Stack& other) = delete;
    Stack& operator=(const Stack& other) = delete;

    void push(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        count++;
    }

    void pop() {
        if (head == NULL) {
            cout << "Stack is empty" << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
        count--;
    }

    int top() {
        if (head == NULL) {
            cout << "Stack is empty" << endl;
            return -1;
        }
        return head->data;
    }

    bool isEmpty() {
        return head == NULL;
    }

    int size() {
        return count;
    }

    void clear() {
        while (head != NULL)
            pop();
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout << "top = " << s.top() << ", size = " << s.size() << endl;

    s.pop();
    cout << "after pop: top = " << s.top() << ", size = " << s.size() << endl;

    s.clear();
    cout << "after clear: size = " << s.size() << ", empty = " << s.isEmpty() << endl;

    s.pop();
    return 0;
}
