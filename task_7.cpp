#include <iostream>
using namespace std;

class Sensor {
public:
    static int totalSensors; // shared among all objects
    int id;

    // Constructor
    Sensor() {
        totalSensors++;     // increase count
        id = totalSensors;  // assign unique id
    }

    void display() {
        cout << "Sensor ID: " << id << endl;
    }
};

// Initialize static member
int Sensor::totalSensors = 0;

int main() {
    Sensor s1, s2, s3, s4;

    s1.display();
    s2.display();
    s3.display();
    s4.display();

    cout << "Total Sensors: " << Sensor::totalSensors << endl;

    return 0;
}