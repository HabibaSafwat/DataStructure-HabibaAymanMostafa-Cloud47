#include <iostream>
#include <string>
using namespace std;

class Entry {
public:
    string key;
    string value;
    Entry* next;

    Entry(string k, string v) {
        key = k;
        value = v;
        next = NULL;
    }
};

class Dictionary {
public:
    Entry* table[10];
    int size;

    Dictionary() {
        size = 10;
        for (int i = 0; i < size; i++) {
            table[i] = NULL;
        }
    }


    int hashFunction(string key) {
        int sum = 0;
        for (int i = 0; i < key.length(); i++) {
            sum = sum + key[i];
        }
        return sum % size;
    }

    void insert(string key, string value) {
        int index = hashFunction(key);


        Entry* current = table[index];
        while (current != NULL) {
            if (current->key == key) {
                current->value = value;
                return;
            }
            current = current->next;
        }


        Entry* newEntry = new Entry(key, value);
        newEntry->next = table[index];
        table[index] = newEntry;
    }


    Entry* search(string key) {
        int index = hashFunction(key);
        Entry* current = table[index];
        while (current != NULL) {
            if (current->key == key) {
                return current;
            }
            current = current->next;
        }
        return NULL;
    }

    bool remove(string key) {
        int index = hashFunction(key);
        Entry* current = table[index];
        Entry* previous = NULL;

        while (current != NULL) {
            if (current->key == key) {
                if (previous == NULL) {
                    table[index] = current->next;
                } else {
                    previous->next = current->next;
                }
                delete current;
                return true;
            }
            previous = current;
            current = current->next;
        }
        return false;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << "[" << i << "] ";
            Entry* current = table[i];
            while (current != NULL) {
                cout << current->key << ":" << current->value << " -> ";
                current = current->next;
            }
            cout << "NULL" << endl;
        }
    }
};

int main() {
    Dictionary dict;

    dict.insert("apple", "a fruit");
    dict.insert("book", "pages with text");
    dict.insert("tree", "a tall plant");
    dict.insert("apple", "a red or green fruit");

    //dict.display();

    Entry* result = dict.search("apple");
    if (result != NULL)
        cout << "apple = " << result->value << endl;
    else
        cout << "apple not found" << endl;

    if (dict.remove("book"))
        cout << "book removed" << endl;

    if (dict.search("book") == NULL)
        cout << "book not found" << endl;

    return 0;
}
