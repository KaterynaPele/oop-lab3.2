#pragma once
#include <string>

class Vector {
protected:
    int* data;
    int size;

public:
    Vector(int s = 1);
    Vector(const Vector& other);
    virtual ~Vector();

    Vector& operator=(const Vector& other);

    int getSize() const;
    int get(int index) const;
    void set(int index, int value);

    virtual void input();
    virtual void output() const;

    operator std::string() const;
};