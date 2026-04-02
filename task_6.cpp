#include <iostream>
using namespace std;

class Box {
public:
    float length, width, height;

    float volume() {
        return length * width * height;
    }
};

// Function to return box with larger volume
Box largerBox(Box a, Box b) {
    if (a.volume() > b.volume())
        return a;
    else
        return b;
}

int main() {
    Box b1, b2;

    cout << "Enter dimensions of Box 1 (length width height): ";
    cin >> b1.length >> b1.width >> b1.height;

    cout << "Enter dimensions of Box 2 (length width height): ";
    cin >> b2.length >> b2.width >> b2.height;

    Box result = largerBox(b1, b2);

    cout << "Box with larger volume has dimensions:" << endl;
    cout << "Length = " << result.length << endl;
    cout << "Width = " << result.width << endl;
    cout << "Height = " << result.height << endl;

    return 0;
}