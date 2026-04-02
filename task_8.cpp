#include <iostream>
using namespace std;

class MathConstants {
private:
    const double pi;
    const double e;

public:
    // Constructor initializer list
    MathConstants() : pi(3.14159), e(2.71828) {}

    // Const getter functions
    double getPi() const {
        return pi;
    }

    double getE() const {
        return e;
    }
};

int main() {
    const MathConstants obj;  // const object

    cout << "Value of pi: " << obj.getPi() << endl;
    cout << "Value of e: " << obj.getE() << endl;

    return 0;
}