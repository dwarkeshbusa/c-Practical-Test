#include <iostream>
using namespace std;

// Base class
class Shape
{
public:
    virtual void displayDetails() = 0; // pure virtual function
};

// Derived class Circle
class Circle : public Shape
{
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void displayDetails()
    {
        cout << "Circle Radius: " << radius << endl;
        cout << "Area: " << 3.14 * radius * radius << endl << endl;
    }
};

// Derived class Rectangle
class Rectangle : public Shape
{
    float length, width;

public:
    Rectangle(float l, float w)
    {
        length = l;
        width = w;
    }

    void displayDetails()
    {
        cout << "Rectangle Length: " << length << endl;
        cout << "Rectangle Width: " << width << endl;
        cout << "Area: " << length * width << endl << endl;
    }
};

int main()
{
    // Array of base class pointers
    Shape* s[2];

    // Assign derived objects
    s[0] = new Circle(5);
    s[1] = new Rectangle(4, 6);

    // Runtime polymorphism
    for(int i = 0; i < 2; i++)
    {
        s[i]->displayDetails();
    }

    return 0;
}