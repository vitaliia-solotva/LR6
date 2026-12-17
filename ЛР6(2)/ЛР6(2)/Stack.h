#pragma once

#include <iostream>
using namespace std;

template <class T>
class Stack {
private:
    static const int MAX_SIZE = 100;
    T* elements[MAX_SIZE];
    int top = -1;

public:
    Stack() {}

    ~Stack() {
        while (top >= 0) {
            delete elements[top];
            top--;
        }
    }

    void push(T value) {
        if (top == MAX_SIZE - 1) {
            cout << "Stek zapovnenyi!" << endl;
            return;
        }

        elements[++top] = new T(value);
    }

    void pop() {
        if (top == -1) {
            cout << "Stek porozhnii!" << endl;
            return;
        }

        delete elements[top];
        top--;
    }

    void print() {
        if (top == -1) {
            cout << "Stek porozhnii!" << endl;
            return;
        }

        cout << "Elementy steku:" << endl;

        for (int i = top; i >= 0; i--) {
            cout << *elements[i] << endl;
        }
    }

    int count() {
        return top + 1;
    }
};
