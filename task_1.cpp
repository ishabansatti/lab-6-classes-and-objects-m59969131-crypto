#include <iostream>
using namespace std;

class Circle {
public:
    double radius;

    // Function declarations
    double area();
    double circumference();
};

// Function definitions using scope resolution operator ::

double Circle::area() {
    return 3.1416 * radius * radius;
}

double Circle::circumference() {
    return 2 * 3.1416 * radius;
}

int main() {
    Circle c;

    cout << "Enter radius: ";
    cin >> c.radius;

    cout << "Area = " << c.area() << endl;
    cout << "Circumference = " << c.circumference() << endl;

    return 0;
}