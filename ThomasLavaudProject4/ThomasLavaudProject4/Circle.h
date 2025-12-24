#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif


class Circle : public BasicShape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double getRadius() const { return radius; }
    void setRadius(double r) { radius = r; }

    double getCircumference() const { return 2 * M_PI * radius; }

    double getArea() const override { return M_PI * radius * radius; }
    std::string whatAmI() const override { return "Circle"; }
};

#endif
#pragma once
