#include <iostream>
using namespace std;

class Temperature {
private:
    double celsius;

public:
    // Constructor
    Temperature(double c) {
        if (c < -273.15)
            celsius = -273.15;
        else
            celsius = c;
    }

    // Setter with validation
    void setCelsius(double c) {
        if (c < -273.15) {
            cout << "Invalid temperature! Cannot go below absolute zero." << endl;
        } else {
            celsius = c;
        }
    }

    // Getters
    double getCelsius() const {
        return celsius;
    }

    double getFahrenheit() const {
        return (celsius * 9.0 / 5.0) + 32;
    }

    double getKelvin() const {
        return celsius + 273.15;
    }
};

int main() {
    Temperature t(25);  // initial value

    t.setCelsius(-300); // invalid attempt

    cout << "Celsius: " << t.getCelsius() << endl;
    cout << "Fahrenheit: " << t.getFahrenheit() << endl;
    cout << "Kelvin: " << t.getKelvin() << endl;

    return 0;
}