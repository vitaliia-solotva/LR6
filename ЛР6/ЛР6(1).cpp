
#include <iostream>

using namespace std;

template <class T>
void rotation(T a[], int size) {
    T temp = a[size - 1];

    for (int i = size - 1; i > 0; i--) {
        a[i] = a[i - 1];
    }

    a[0] = temp;
}

int main() {
    int size;

    cout << "Vvedit rozmir masyvu: ";
    cin >> size;

    if (size <= 0) {
        cout << "Pomylka! Rozmir masyvu maie buty bilshe 0." << endl;
        return 1;
    }

    int* a = new int[size];

    cout << "Vvedit elementy masyvu:" << endl;

    for (int i = 0; i < size; i++) {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    rotation(a, size);

    cout << "\nMasyv pislia rotatsii:" << endl;

    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }

    cout << endl;

    delete[] a;

    return 0;
}