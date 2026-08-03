#include <iostream>
using namespace std;

class Car
{
public:
    string brand;
    string model;
    int year;

    void input()
    {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Model: ";
        cin >> model;

        cout << "Enter Manufacturing Year: ";
        cin >> year;
    }

    void display()
    {
        cout << "\nCar Details\n";
        cout << "Brand : " << brand << endl;
        cout << "Model : " << model << endl;
        cout << "Year  : " << year << endl;
    }
};

int main()
{
    Car c;

    c.input();

    c.display();

    return 0;
}
