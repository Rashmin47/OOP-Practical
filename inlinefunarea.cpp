#include <iostream>
using namespace std;

inline float area(float r) {
    return 3.14 * r * r;
}

int main() {
    float radius;
    cout << "Enter radius: ";
    cin >> radius;
    cout << "Area of Circle = " << area(radius);
    cout << "\nLab No:2\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";

    return 0;
}

