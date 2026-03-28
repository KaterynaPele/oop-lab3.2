#include "SafeVector.h"
#include <iostream>
#include <cstdlib>

using namespace std;

SafeVector::SafeVector(int l, int h) : Vector(h - l + 1) {
    if (l > h) {
        cout << "Помилка: неправильні межі\n";
        exit(1);
    }
    low = l;
    high = h;
}

SafeVector::SafeVector(const SafeVector& other) : Vector(other) {
    low = other.low;
    high = other.high;
}

SafeVector& SafeVector::operator=(const SafeVector& other) {
    if (this == &other) return *this;

    Vector::operator=(other);
    low = other.low;
    high = other.high;

    return *this;
}

int SafeVector::get(int index) const {
    if (index < low || index > high) {
        cout << "Помилка: вихід за межі SafeVector\n";
        exit(1);
    }
    return data[index - low];
}

void SafeVector::set(int index, int value) {
    if (index < low || index > high) {
        cout << "Помилка: вихід за межі SafeVector\n";
        exit(1);
    }
    data[index - low] = value;
}

void SafeVector::input() {
    for (int i = low; i <= high; i++) {
        cin >> data[i - low];
    }
}

void SafeVector::output() const {
    for (int i = low; i <= high; i++) {
        cout << data[i - low] << " ";
    }
    cout << endl;
}