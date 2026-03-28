#include "Vector.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Vector::Vector(int s) {
    if (s <= 0) {
        cout << "Помилка: некоректний розмір\n";
        exit(1);
    }
    size = s;
    data = new int[size] {0};
}

Vector::Vector(const Vector& other) {
    size = other.size;
    data = new int[size];
    for (int i = 0; i < size; i++)
        data[i] = other.data[i];
}

Vector::~Vector() {
    delete[] data;
}

Vector& Vector::operator=(const Vector& other) {
    if (this == &other) return *this;

    delete[] data;
    size = other.size;
    data = new int[size];

    for (int i = 0; i < size; i++)
        data[i] = other.data[i];

    return *this;
}

int Vector::getSize() const {
    return size;
}

int Vector::get(int index) const {
    if (index < 0 || index >= size) {
        cout << "Помилка: вихід за межі\n";
        exit(1);
    }
    return data[index];
}

void Vector::set(int index, int value) {
    if (index < 0 || index >= size) {
        cout << "Помилка: вихід за межі\n";
        exit(1);
    }
    data[index] = value;
}

void Vector::input() {
    for (int i = 0; i < size; i++) {
        cin >> data[i];
    }
}

void Vector::output() const {
    for (int i = 0; i < size; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}

Vector::operator std::string() const {
    string res = "[ ";
    for (int i = 0; i < size; i++) {
        res += to_string(data[i]) + " ";
    }
    res += "]";
    return res;
}