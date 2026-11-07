#pragma once
#include <string>

class ClassB
{
    std::string info;

public:
    void setInfo(std::string value);
    std::string getInfo() const;
};
