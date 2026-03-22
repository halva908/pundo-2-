#include <iostream>
#include "Triangle.h"

int main() {
    try {
        RightTriangle t(3, 4, 5, 30, 60);
        std::cout << t.name() << " создан\n";
        t.print();
    }
    catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: "
            << e.what() << std::endl;
    }

    try {
        Triangle t2(1, 2, 3, 50, 60, 80); 
    }
    catch (const FigureException& e) {
        std::cout << "Ошибка создания фигуры. Причина: "
            << e.what() << std::endl;
    }

    return 0;
}