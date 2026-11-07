#pragma once
#include <string>

class Car
{
    std::string brand, model;
    int yearModel;

public:
    Car(std::string, std::string, int);
    void printData() const;
};
