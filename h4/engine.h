#pragma once

class Engine
{
    int horsepower;
    double displacement;

public:
    Engine(int h = 0, double d = 0);
    int getHorsepower() const;
    double getDisplacement() const;
    void setHorsepower(int);
    void setDisplacement(double);
};
