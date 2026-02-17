#include <iostream>
using namespace std;

// Base class
class Base {
public:
    Base() {
        cout << "Base class Constructor" << endl;
    }
    ~Base() {
        cout << "Base class Destructor" << endl;
    }
};

class Derived1 : public Base {
public:
    Derived1() {
        cout << "Derived1 Constructor called" << endl;
    }
    ~Derived1() {
        cout << "Derived1 Destructor called" << endl;
    }
};

class Derived2 : public Derived1 {
public:
    Derived2() {
        cout << "Derived2 Constructor called" << endl;
    }
    ~Derived2() {
        cout << "Derived2 Destructor called" << endl;
    }
};

int main() {
    cout << "Creating Derived2 object ..." << endl;
    Derived2 obj;  // Constructor chain happens here

    cout << "\nLab No:15\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
