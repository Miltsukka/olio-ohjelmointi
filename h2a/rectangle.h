#pragma once

class Rectangle
{
    double width = 0, height = 0;

public:
    void setWidth(double);
    void setHeight(double);
    double getArea() const;
    double getCircum() const;
};
