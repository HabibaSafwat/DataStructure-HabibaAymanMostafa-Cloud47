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

    int size() {
        int count = 0;
        for (Node* current = head; current != NULL; current = current->next)
            count++;
        return count;
    }

    bool binarySearch(int target) {
        int low = 0;
        int high = size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;

            Node* node = head;
            for (int i = 0; i < mid; i++)
                node = node->next;

            if (node->data == target)
                return true;
            else if (node->data < target)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return false;
    }
};

int main() {
    LinkedList list;
    for (int i = 1; i <= 9; i++)
        list.add(i * 10);

    cout << "List: ";
    list.display();

    cout << "50: " << list.binarySearch(50) << endl;
    cout << "10: " << list.binarySearch(10) << endl;
    cout << "90: " << list.binarySearch(90) << endl;
    cout << "35: " << list.binarySearch(35) << endl;
    cout << "5: "  << list.binarySearch(5)  << endl;
    cout << "100: " << list.binarySearch(100) << endl;

    LinkedList empty;
    cout << "empty list: " << empty.binarySearch(1) << endl;
    return 0;
}
