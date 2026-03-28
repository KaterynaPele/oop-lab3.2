#include <iostream>
#include "Vector.h"
#include "SafeVector.h"

using namespace std;

// функція з базовим класом
Vector processVector(Vector v) {
    for (int i = 0; i < v.getSize(); i++) {
        v.set(i, v.get(i) + 1);
    }
    return v;
}

int main() {

    // 1. Vector
    int n;
    cout << "Enter size of Vector: ";
    cin >> n;

    Vector v1(n);
    cout << "Enter elements:\n";
    v1.input();

    cout << "Vector: ";
    v1.output();

    // 2. SafeVector
    int l, h;
    cout << "\nEnter bounds (low high): ";
    cin >> l >> h;

    SafeVector sv(l, h);
    cout << "Enter elements:\n";
    sv.input();

    cout << "SafeVector: ";
    sv.output();

    // 3. Копіювання
    SafeVector copy(sv);
    cout << "\nCopy: ";
    copy.output();

    // 4. Присвоєння
    Vector v2;
    v2 = v1;
    cout << "Assigned: ";
    v2.output();

    // 5. Підстановка
    Vector result = processVector(sv);
    cout << "After processing: ";
    result.output();

    // 6. Масив
    Vector arr[2] = { Vector(2), Vector(2) };

    cout << "\nEnter array[0]:\n";
    arr[0].input();

    cout << "Enter array[1]:\n";
    arr[1].input();

    cout << "Array:\n";
    for (int i = 0; i < 2; i++) {
        arr[i].output();
    }

    // 7. String
    string s = (string)v1;
    cout << "\nAs string: " << s << endl;

    return 0;
}