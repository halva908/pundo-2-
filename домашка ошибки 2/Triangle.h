#pragma once
#include "Figure.h"
#include "FigureException.h"

class Triangle : public Figure {
protected:
    int a, b, c;
    int A, B, C;

public:
    Triangle(int a, int b, int c, int A, int B, int C)
        : Figure(3), a(a), b(b), c(c), A(A), B(B), C(C) {

        if (A + B + C != 180)
            throw FigureException("сумма углов не равна 180");
    }

    std::string name() const override {
        return "Треугольник";
    }

    void print() const override {
        std::cout << name() << " (стороны " << a << ", " << b << ", " << c
            << "; углы " << A << ", " << B << ", " << C << ")\n";
    }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(int a, int b, int c, int A, int B)
        : Triangle(a, b, c, A, B, 90) {

        if (C != 90)
            throw FigureException("угол C не равен 90");
    }

    std::string name() const override {
        return "Прямоугольный треугольник";
    }
};
class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(int a, int b, int A, int B)
        : Triangle(a, b, a, A, B, A) {

        if (a != c)
            throw FigureException("стороны a и c не равны");

        if (A != C)
            throw FigureException("углы A и C не равны");
    }

    std::string name() const override {
        return "Равнобедренный треугольник";
    }
};
class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(int a)
        : Triangle(a, a, a, 60, 60, 60) {

        if (!(a == b && b == c))
            throw FigureException("стороны не равны");

        if (!(A == 60 && B == 60 && C == 60))
            throw FigureException("углы не равны 60");
    }

    std::string name() const override {
        return "Равносторонний треугольник";
    }
};
class Quadrilateral : public Figure {
protected:
    int a, b, c, d;
    int A, B, C, D;

public:
    Quadrilateral(int a, int b, int c, int d,
        int A, int B, int C, int D)
        : Figure(4), a(a), b(b), c(c), d(d),
        A(A), B(B), C(C), D(D) {

        if (A + B + C + D != 360)
            throw FigureException("сумма углов не равна 360");
    }

    std::string name() const override {
        return "Четырёхугольник";
    }

    void print() const override {
        std::cout << name() << " (стороны "
            << a << ", " << b << ", " << c << ", " << d
            << "; углы " << A << ", " << B << ", "
            << C << ", " << D << ")\n";
    }
};
class Rectangle : public Quadrilateral {
public:
    Rectangle(int a, int b)
        : Quadrilateral(a, b, a, b, 90, 90, 90, 90) {

        if (!(a == c && b == d))
            throw FigureException("стороны не попарно равны");

        if (!(A == 90 && B == 90 && C == 90 && D == 90))
            throw FigureException("углы не равны 90");
    }

    std::string name() const override {
        return "Прямоугольник";
    }
};
class Square : public Rectangle {
public:
    Square(int a) : Rectangle(a, a) {

        if (!(a == b && b == c && c == d))
            throw FigureException("все стороны не равны");
    }

    std::string name() const override {
        return "Квадрат";
    }
};
class Parallelogram : public Quadrilateral {
public:
    Parallelogram(int a, int b, int A, int B)
        : Quadrilateral(a, b, a, b, A, B, A, B) {

        if (!(a == c && b == d))
            throw FigureException("стороны не попарно равны");

        if (!(A == C && B == D))
            throw FigureException("углы не попарно равны");
    }

    std::string name() const override {
        return "Параллелограмм";
    }
};
