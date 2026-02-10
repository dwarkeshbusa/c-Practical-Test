#include <iostream>
using namespace std;

class Laptop
{
private:
    string name;
    double price;
    string processor;

public:
    // Parameterized Constructor
    Laptop(string n, double p, string proc)
    {
        name = n;
        price = p;
        processor = proc;
    }

    // Function to display laptop details
    void display()
    {
        cout << "Laptop Name : " << name << endl;
        cout << "Price       : " << price << endl;
        cout << "Processor   : " << processor << endl;
        cout << "-----------------------------" << endl;
    }
};

int main()
{
    // Instantiating objects using parameterized constructor
    Laptop l1("Dell Inspiron", 55000, "Intel i5");
    Laptop l2("HP Pavilion", 62000, "Intel i7");
    Laptop l3("Lenovo IdeaPad", 48000, "Ryzen 5");

    // Displaying details
    l1.display();
    l2.display();
    l3.display();

    return 0;
}