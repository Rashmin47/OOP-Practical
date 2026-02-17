
#include <iostream>
using namespace std;

class Distance {
    int feet, inch;

public:
    // Default constructor
    Distance() {
        feet = 0;
        inch = 0;
    }

    // Parameterized constructor
    Distance(int f, int i) {
        feet = f;
        inch = i;
        if (inch >= 12) {
            feet += inch / 12;
            inch = inch % 12;
        }
    }

    // Copy constructor
    Distance(const Distance &d) {
        feet = d.feet;
        inch = d.inch;
    }

    // Member function to input distance
    void read() {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inch;

        if (inch >= 12) {
            feet += inch / 12;
            inch = inch % 12;
        }
    }

    // Member function to display distance
    void show() const {
        cout << feet << " feet " << inch << " inches" << endl;
    }

    // Function to add two Distance objects
    Distance add(Distance d) {
        Distance temp;
        temp.feet = feet + d.feet;
        temp.inch = inch + d.inch;

        if (temp.inch >= 12) {
            temp.feet += temp.inch / 12;
            temp.inch = temp.inch % 12;
        }

        return temp;
    }
};

int main() {
    Distance d1, d2, sum;

    cout << "Enter first distance:\n";
    d1.read();

    cout << "\nEnter second distance:\n";
    d2.read();

    sum = d1.add(d2);

    // Using copy constructor
    Distance copyOfSum(sum);

    cout << "\nFirst Distance: ";
    d1.show();

    cout << "Second Distance: ";
    d2.show();

    cout << "Sum of Distances: ";
    sum.show();

    cout << "Copied Sum (Using Copy Constructor): ";
    copyOfSum.show();

     cout << "\nLab No:9\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
