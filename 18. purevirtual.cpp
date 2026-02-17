
#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    // Pure virtual function
    virtual void area() = 0;
};
class Rectangle : public Shape {
    int length,breadth;
public:
    Rectangle(int l , int b) {
        length = l;
        breadth = b;
    }

    void area() override {

        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};


class Circle : public Shape {
    float radius;
public:
    Circle(float r) {
        radius = r;
    }

    void area() override {
        cout << "Area of Circle = " << 3.14 * radius * radius<< endl;
    }
};



int main() {


    Shape* sh;  // Pointer to base class
Rectangle r(5,4);
    Circle c(3.0);

    sh = &r;
    sh->area();  // Calls Circle's area

    sh = &c;
    sh->area();  // Calls Square's area

    cout << "\nLab No:18\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
