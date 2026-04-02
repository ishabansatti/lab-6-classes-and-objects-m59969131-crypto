#include <iostream>
using namespace std;

// Struct Address
struct Address {
    string street;
    string city;
    int postalCode;
};

// Class Hospital
class Hospital {
public:
    string name;
    Address location;

    // Constructor
    Hospital(string n, string s, string c, int p) {
        name = n;
        location.street = s;
        location.city = c;
        location.postalCode = p;
    }

    // Display function
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Street: " << location.street << endl;
        cout << "City: " << location.city << endl;
        cout << "Postal Code: " << location.postalCode << endl;
    }
};

int main() {
    Hospital h("City Hospital", "Main Road", "Lahore", 54000);
    h.display();

    return 0;
}