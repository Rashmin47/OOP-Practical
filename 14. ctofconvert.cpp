#include <iostream>
using namespace std;

class Fahrenheit;

class Celsius {
    float c;

public:

    void convert(const Fahrenheit &f);  // Definition below
    friend istream& operator>>(istream& in, Celsius& obj){
       cout << "Enter Celsius: ";
    in >> obj.c;
    return in;
    }
    friend ostream& operator<<(ostream& out, const Celsius& obj){
     out << obj.c << " C";
    return out;
    }
};

class Fahrenheit {
    float f;

public:
    friend class Celsius;
    friend istream& operator>>(istream& in, Fahrenheit& obj){
           cout << "Enter Fahrenheit: ";
    in >> obj.f;
    return in;
    }
    friend ostream& operator<<(ostream& out, const Fahrenheit& obj){
          out << obj.f << " F";
    return out;
    }
};


void Celsius::convert(const Fahrenheit &f) {
    c = (f.f - 32) * 5.0 / 9.0;
}

int main() {
    Fahrenheit f;
    Celsius c;

    cin >> f;          // Input Fahrenheit using >>
    c.convert(f);      // Convert Fahrenheit to Celsius

    cout << "\nFahrenheit: " << f << endl;
    cout << "\nCelsius: " << c << endl;

    cout << "\nLab No:14\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";

    return 0;
}
