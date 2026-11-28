#include <iostream>
#include <string>

using namespace std;

template <typename T>
class MyVector {
    T* data;
    int count;
    int cap;

public:
    MyVector() {
        count = 0;
        cap = 2;
        data = new T[cap];
    }

    ~MyVector() {
        delete[] data;
    }

    void push_back(T value) {
        if (count == cap) {
            cap = cap * 2;
            T* newData = new T[cap];
            for (int i = 0; i < count; i++)
                newData[i] = data[i];
            delete[] data;
            data = newData;
        }
        data[count] = value;
        count++;
    }

    void pop_back() {
        if (count > 0)
            count--;
    }

    void clear() {
        count = 0;
    }

    T& operator[](int index) {
        return data[index];
    }

    int size() { return count; }
    int capacity() { return cap; }
};

class Customer {
public:
    int id;
    string name;

    Customer() {
        id = 0;
        name = "";
    }
    Customer(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

int main() {
    MyVector<int> ints;
    for (int i = 1; i <= 9; i++) {
        ints.push_back(i * 10);
        cout << "size=" << ints.size() << " capacity=" << ints.capacity() << endl;
    }

    ints[0] = 999;
    ints.pop_back();
    for (int i = 0; i < ints.size(); i++)
        cout << ints[i] << " ";
    cout << endl;

    ints.clear();
    cout << "after clear: size=" << ints.size() << " capacity=" << ints.capacity() << endl;

    MyVector<double> doubles;
    doubles.push_back(1.5);
    doubles.push_back(2.25);
    doubles.push_back(3.75);
    cout<<"vector of doubles: ";
    for (int i = 0; i < doubles.size(); i++)
        cout << doubles[i] << " ";
    cout << endl;

    ///bonus part
    MyVector<Customer> customers;
    customers.push_back(Customer(1, "Ahmed"));
    customers.push_back(Customer(2, "Sara"));
    customers.push_back(Customer(3, "Omar"));
    customers[1].name = "Mona";
    customers.pop_back();

    cout<<"vector of customers:"<<endl;
    for (int i = 0; i < customers.size(); i++)
        cout << customers[i].id << " " << customers[i].name << endl;

    return 0;
}
