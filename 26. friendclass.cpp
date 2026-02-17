#include <iostream>
using namespace std;


class B;

class A {
private:
    int x;

public:
    A() {
        x = 10;
    }
    friend class B;
};

class B {
public:
    void show(A a) {
        cout << "Value of x from class A: " << a.x << endl;
    }
};
int main(){
A objA;
B objB;
objB.show(objA);
cout << "\nLab No:26\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
}
