#include <iostream>
using namespace std;

struct Distance {
    int meter;
    int centimeter;
};

// Function to input distance
void inputDistance(Distance &d) {
    cout << "Enter meters: ";
    cin >> d.meter;
    cout << "Enter centimeters: ";
    cin >> d.centimeter;
}

// Function to display distance
void displayDistance(Distance d) {
    cout << d.meter << " meter(s) and " << d.centimeter << " centimeter(s)" << endl;
}

// Function to add two distances
Distance addDistance(Distance d1, Distance d2) {
    Distance sum;
    sum.meter = d1.meter + d2.meter;
    sum.centimeter = d1.centimeter + d2.centimeter;

    // Convert excess centimeters to meters
    if (sum.centimeter >= 100) {
        sum.meter += sum.centimeter / 100;
        sum.centimeter = sum.centimeter % 100;
    }

    return sum;
}

int main() {
    Distance d1, d2, result;

    cout << "Enter first distance:\n";
    inputDistance(d1);

    cout << "\nEnter second distance:\n";
    inputDistance(d2);

    result = addDistance(d1, d2);

    cout << "\nFirst Distance: ";
    displayDistance(d1);

    cout << "Second Distance: ";
    displayDistance(d2);

    cout << "Total Distance: ";
    displayDistance(result);

     cout << "\nLab No:7\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
