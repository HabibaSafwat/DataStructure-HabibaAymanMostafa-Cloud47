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

class LinkedList {
    Node* head;
    Node* tail;

public:
    LinkedList() {
        head = tail = NULL;
    }

    ~LinkedList() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    LinkedList(const LinkedList& other) = delete;
    LinkedList& operator=(const LinkedList& other) = delete;

    void add(int data) {
        Node* newNode = new Node(data);
        if (head == NULL)
            head = tail = newNode;
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void display() {
        Node* current = head;
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    void bubbleSort() {
        if (head == NULL)
            return;

        bool swapped;
        Node* end = NULL;

        do {
            swapped = false;
            Node* current = head;

            while (current->next != end) {
                if (current->data > current->next->data) {
                    int temp = current->data;
                    current->data = current->next->data;
                    current->next->data = temp;
                    swapped = true;
                }
                current = current->next;
            }
            end = current;
        } while (swapped);
    }
};

int main() {
    LinkedList list;
    list.add(5);
    list.add(2);
    list.add(6);
    list.add(1);
    list.add(4);
    list.add(3);

    cout << "Before: ";
    list.display();

    list.bubbleSort();

    cout << "After:  ";
    list.display();
    return 0;
}
