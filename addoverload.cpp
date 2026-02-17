#include <iostream>
#include <cstring>  // for C-style string manipulation
using namespace std;

// Distance Class
class Distance {
    int feet, inches;

public:
    Distance(int f = 0, int i = 0) {
        feet = f;
        inches = i;
    }

    void show() {
        cout << feet << " feet " << inches << " inches" << endl;
    }

    // Overloading + operator to add two Distance objects
    Distance operator+(Distance d) {
        Distance temp;
        temp.inches = inches + d.inches;
        temp.feet = feet + d.feet + (temp.inches / 12);
        temp.inches %= 12;
        return temp;
    }
};

// String Class
class String {
    char str[100];

public:
    String(const char* s = "") {
        strcpy(str, s);
    }

    void show() {
        cout << str << endl;
    }

    // Overloading + operator to concatenate two String objects
    String operator+(String s) {
        String temp;
        strcpy(temp.str, str);
        strcat(temp.str, s.str);
        return temp;
    }
};

int main() {
    // Distance objects
    Distance d1(5, 8), d2(3, 7);
    Distance d3 = d1 + d2;

    cout << "Distance 1: "; d1.show();
    cout << "Distance 2: "; d2.show();
    cout << "Sum of Distances: "; d3.show();

    // String objects
    String s1("Hello "), s2("World!");
    String s3 = s1 + s2;

    cout << "\nString 1: "; s1.show();
    cout << "String 2: "; s2.show();
    cout << "Concatenated String: "; s3.show();

    cout << "\nLab No:12\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
