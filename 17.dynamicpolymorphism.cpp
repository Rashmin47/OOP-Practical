#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

// Derived class Cat
class Cat : public Animal {
public:
    void sound()  {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* ptr;  // Base class pointer

    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();  // Calls Dog's version

    ptr = &c;
    ptr->sound();  // Calls Cat's version

    cout << "\nLab No:17\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
