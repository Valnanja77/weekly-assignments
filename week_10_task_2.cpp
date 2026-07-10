#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void draw()
    {
        cout << "Drawing Shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Circle" << endl;
    }
};
class Rectangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Rectangle" << endl;
    }
};

class Triangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Triangle" << endl;
    }
};

int main()
{
    Shape *shape;

    Circle c;
    shape = &c;
    shape->draw();

    Rectangle r;
    shape = &r;
    shape->draw();

    Triangle t;
    shape = &t;
    shape->draw();

    return 0;
};