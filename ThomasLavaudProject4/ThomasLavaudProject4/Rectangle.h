#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

class Rectangle : public BasicShape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double getLength() const { return length; }
    double getWidth() const { return width; }

    void setLength(double l) { length = l; }
    void setWidth(double w) { width = w; }

    double getPerimeter() const { return 2 * (length + width); }

    double getArea() const override { return length * width; }
    std::string whatAmI() const override { return "Rectangle"; }
};

#endif
#pragma once
