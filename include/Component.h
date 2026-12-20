#pragma once
#include <string>
using namespace std;

class Component
{
private:
    string name;
    double price;

public:
    Component(string name, double price) : name(name), price(price)
    {
    }
    virtual ~Component() {}
    string getName() const
    {
        return name;
    }
    double getPrice() const
    {
        return price;
    }
    virtual void display() const = 0;
};
