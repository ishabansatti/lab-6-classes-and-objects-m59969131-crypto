#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    // Default constructor
    Person() {
        name = "Unknown";
        age = 0;
    }

    // Constructor with only name
    Person(string n) {
        name = n;
        age = 0;
    }

    // Constructor with name and age
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Person p1;              // Default constructor
    Person p2("Ali");      // Name only
    Person p3("Ahmed", 20); // Name and age

    p1.display();
    p2.display();
    p3.display();

    return 0;
}