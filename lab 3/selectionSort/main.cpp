#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int d) {
        data = d;
        next = nullptr;
    }
};

void selectionSort(Node* head) {
    for (Node* i = head; i != nullptr; i = i->next) {
        Node* minNode = i;

        for (Node* j = i->next; j != nullptr; j = j->next) {
            if (j->data < minNode->data) {
                minNode = j;
            }
        }

        swap(i->data, minNode->data);
    }
}

void print(Node* head) {
    for (Node* n = head; n != nullptr; n = n->next) {
        cout << n->data << " ";
    }
    cout << endl;
}

int main() {
    Node* head = new Node(5);
    head->next = new Node(2);
    head->next->next = new Node(8);
    head->next->next->next = new Node(1);

    print(head);
    selectionSort(head);
    print(head);

    return 0;
}
