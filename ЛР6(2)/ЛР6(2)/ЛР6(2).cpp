
#include <iostream>
#include "Stack.h"

using namespace std;

int main() {
    Stack<int> s;
    int n, value;

    cout << "Vvedit kilkist elementiv: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Vvedit element " << i + 1 << ": ";
        cin >> value;
        s.push(value);
    }

    cout << "\nKilkist elementiv steku: " << s.count() << endl;

    s.print();

    cout << "\nVyluchennia elementa z vershyny steku:" << endl;
    s.pop();

    cout << "\nKilkist elementiv steku: " << s.count() << endl;

    s.print();

    return 0;
}
