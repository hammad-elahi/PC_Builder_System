#pragma once
#include <string>
using namespace std;

// base class for every hardware part. only holds what all parts share: name and price
class Component
{
private:
    // private, other classes read them through the getters
    string name;
    double price;

public:
    Component(string name, double price) : name(name), price(price)
    {
        // a price can't be negative
        if (price < 0)
            this->price = 0;
    }
    // virtual, so deleting a part through a Component pointer is safe
    virtual ~Component() {}
    string getName() const
    {
        return name;
    }
    double getPrice() const
    {
        return price;
    }
    // pure virtual, this is what makes Component abstract.
    // every part prints itself in its own way
    virtual void display() const = 0;
};
