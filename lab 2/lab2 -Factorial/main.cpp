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

public:
    Stack() {
        head = NULL;
    }

    ~Stack() {
        while (!isEmpty())
            pop();
    }

    Stack(const Stack& other) = delete;
    Stack& operator=(const Stack& other) = delete;

    void push(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }

    int pop() {
        int value = head->data;
        Node* temp = head;
        head = head->next;
        delete temp;
        return value;
    }

    bool isEmpty() {
        return head == NULL;
    }
};

 int factorial(int n) {
    Stack s;

    for (int i = n; i >= 1; i--)
        s.push(i);


    int result = 1;
    while (!s.isEmpty())
        result = result * s.pop();

    return result;
}

int main() {
    int n;
    cout << "Enter a positive number: ";
    cin >> n;

    if (n < 0)
        cout << "enter a positive number" << endl;
    else
        cout << n << "! = " << factorial(n) << endl;

    return 0;
}
