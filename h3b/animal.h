#pragma once

class Animal
{
public:
    virtual ~Animal() = default;
    virtual void callOut() const;
};
