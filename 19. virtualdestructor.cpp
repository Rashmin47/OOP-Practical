#include <iostream>
using namespace std;

class Base {
public:
    Base() {
        cout << "Base constructor called.\n";
    }

    virtual ~Base() {
        cout << "Base destructor called.\n";
    }
};

class Derived : public Base {
public:
    Derived() {
        cout << "Derived constructor called.\n";
    }

    ~Derived() {
        cout << "Derived destructor called.\n";
    }
};

int main() {
    Base* ptr = new Derived(); // Base pointer to Derived object
    delete ptr;                // Deletes object through base pointer

    cout << "\nLab No:19\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
