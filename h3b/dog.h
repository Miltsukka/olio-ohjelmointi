#pragma once
#include "animal.h"

class Dog : public Animal
{
public:
    void callOut() const override;
};
