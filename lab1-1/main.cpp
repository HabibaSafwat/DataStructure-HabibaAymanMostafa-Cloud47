#include <iostream>

using namespace std;

class Node {
public:
    Node* prev;
    Node* next;
    int data;

    Node(int data) {
        this->data = data;
        this->next = NULL;
        this->prev = NULL;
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
        Node* current = head;
        while (current != NULL) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }


    void add(int data) {
        Node* newNode = new Node(data);
        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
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

    Node* getNodeUsingData(int data) {
        Node* current = head;
        while (current != NULL) {
            if (current->data == data)
                return current;
            current = current->next;
        }
        return NULL;
    }

    bool SearchNodeByData(int data) {
        return getNodeUsingData(data) != NULL;
    }

    void removeNode(int data) {
        Node* target = getNodeUsingData(data);
        if (target == NULL)
            return;

        if (target == head && target == tail) {
            head = tail = NULL;
        } else if (target == head) {
            head = head->next;
            head->prev = NULL;
        } else if (target == tail) {
            tail = tail->prev;
            tail->next = NULL;
        } else {
            target->prev->next = target->next;
            target->next->prev = target->prev;
        }
        delete target;
    }


    /// 1- insert node after given node
    void InsertAfter(int data, int afterData) {
        Node* afterNode = getNodeUsingData(afterData);
        if (afterNode == NULL) {
            cout << "Node " << afterData << " not found" << endl;
            return;
        }

        Node* newNode = new Node(data);
        newNode->prev = afterNode;
        newNode->next = afterNode->next;

        if (afterNode == tail)
            tail = newNode;
        else
            afterNode->next->prev = newNode;

        afterNode->next = newNode;
    }

    // 2- insert node before given node
    void InsertBefore(int data, int beforeData) {
        Node* beforeNode = getNodeUsingData(beforeData);
        if (beforeNode == NULL) {
            cout << "Node " << beforeData << " not found" << endl;
            return;
        }

        Node* newNode = new Node(data);
        newNode->next = beforeNode;
        newNode->prev = beforeNode->prev;

        if (beforeNode == head)
            head = newNode;
        else
            beforeNode->prev->next = newNode;

        beforeNode->prev = newNode;
    }

    // 3- get number of nodes
    int GetCount() {
        int count = 0;
        Node* current = head;
        while (current != NULL) {
            count++;
            current = current->next;
        }
        return count;
    }

    // 4.b- overload operator []
    int& operator[](int index) {
        if (index < 0)
            cout<<"index out of range"<<endl;

        Node* current = head;
        for (int i = 0; i < index && current != NULL; i++)
            current = current->next;

        if (current == NULL)
            cout<<"index out of range"<<endl;

        return current->data;
    }

    // 4.a- get data at the given index
    int GetDataByIndex(int index) {
        return (*this)[index];
    }
};

int main() {
    LinkedList mylist;
    mylist.add(10);
    mylist.add(20);
    mylist.add(30);
    cout << "Initial list: ";
    mylist.display();

    mylist.InsertAfter(25, 20);
    mylist.InsertAfter(35, 30);
    mylist.InsertBefore(5, 10);
    mylist.InsertBefore(15, 20);
    cout << "After inserts: ";
    mylist.display();

    cout << "Count = " << mylist.GetCount() << endl;
    /*cout << "GetDataByIndex(): ";
    for (int i = 0; i < mylist.GetCount(); i++)
        cout << mylist.GetDataByIndex(i) << " ";
    cout << endl; */

    cout << "GetDataByIndex(2): ";
    cout << mylist.GetDataByIndex(2) << " "<<endl;

    cout << "operator[0]: ";
   /* for (int i = 0; i < mylist.GetCount(); i++)
        cout << mylist[i] << " "; */
    cout << mylist[0] << " "<<endl;

    mylist[0] = 100;
    cout << "After mylist[0] = 100: ";
    mylist.display();

    mylist.removeNode(100);
    mylist.removeNode(35);
    cout << "After removing 100 and 35: ";
    mylist.display();
    cout<<mylist[50]<< " "<<endl;

    return 0;
}
