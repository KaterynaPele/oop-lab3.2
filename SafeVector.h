#pragma once
#include "Vector.h"

class SafeVector : public Vector {
private:
    int low, high;

public:
    SafeVector(int l, int h);
    SafeVector(const SafeVector& other);

    SafeVector& operator=(const SafeVector& other);

    int get(int index) const;
    void set(int index, int value);

    void input() override;
    void output() const override;
};