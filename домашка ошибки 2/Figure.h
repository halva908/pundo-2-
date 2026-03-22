#pragma once
#include <iostream>
#include <string>

class Figure {
protected:
    int sides_count;

public:
    Figure(int sides) : sides_count(sides) {}

    virtual void print() const = 0;
    virtual std::string name() const = 0;

    virtual ~Figure() = default;
};