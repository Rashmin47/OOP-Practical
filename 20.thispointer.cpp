#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
    // Parameter names same as data members
    Student (string name, int age) {
        this->name = name;  // Resolve conflict using this pointer
        this->age = age;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1("Rashmin Sharma", 19);
    s1.display();

    cout << "\nLab No:20\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
