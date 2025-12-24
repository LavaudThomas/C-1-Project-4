#include <iostream>
#include <vector>
#include "Circle.h"
#include "Rectangle.h"

int main() {
    std::vector<BasicShape*> shapes;

    shapes.push_back(new Circle(3.0));
    shapes.push_back(new Circle(5.5));
    shapes.push_back(new Rectangle(2.0, 4.0));
    shapes.push_back(new Rectangle(6.0, 3.5));
    shapes.push_back(new Circle(2.2));
    shapes.push_back(new Rectangle(7.0, 1.0));

    for (BasicShape* shape : shapes) {
        std::cout << shape->whatAmI() << ": Area = " << shape->getArea() << std::endl;
    }

    for (BasicShape* shape : shapes) {
        delete shape;
    }
    shapes.clear();

    return 0;
}
