#include <iostream>
#include <cmath>
using namespace std;

// Base Class
class Shape
{
protected:
    string color;
    double area;

public:
    // Setter
    void setColor(string c)
    {
        color = c;
    }

    // Getter
    string getColor()
    {
        return color;
    }

    double getArea()
    {
        return area;
    }

    // Virtual function (to be overridden)
    virtual void calculateArea() = 0;
};

// Derived Class: Circle
class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double r, string c)
    {
        radius = r;
        color = c;
    }

    void calculateArea() override
    {
        area = M_PI * radius * radius;
    }

    void display()
    {
        cout << "\nCircle";
        cout << "\nColor : " << color;
        cout << "\nRadius: " << radius;
        cout << "\nArea  : " << area << endl;
    }
};

// Derived Class: Rectangle
class Rectangle : public Shape
{
private:
    double length, width;

public:
    Rectangle(double l, double w, string c)
    {
        length = l;
        width = w;
        color = c;
    }

    void calculateArea() override
    {
        area = length * width;
    }

    void display()
    {
        cout << "\nRectangle";
        cout << "\nColor  : " << color;
        cout << "\nLength : " << length;
        cout << "\nWidth  : " << width;
        cout << "\nArea   : " << area << endl;
    }
};

int main()
{
    // Create objects
    Circle c1(5, "Red");
    Rectangle r1(4, 6, "Blue");

    // Calculate areas
    c1.calculateArea();
    r1.calculateArea();

    // Display
    c1.display();
    r1.display();

    return 0;
}