#pragma once
#include "classb.h"

class ClassA1
{
    ClassB objectB;

public:
    explicit ClassA1(ClassB value);
    std::string getBinfo() const;
    void setBinfo(std::string value);
};
