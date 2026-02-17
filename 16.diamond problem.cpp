#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Called from Class A" << endl;
    }
};

class B : virtual public A {
public:
     void showB() {
        cout << "Called from Class B" << endl;
    }
};


class C : virtual public A{
public:
     void showC() {
        cout << "Called from Class C" << endl;
    }
};

class D : public B, public C{
public:
     void showD() {
        cout << "Called from Class D" << endl;
    }
};

int main() {
    D obj;
    obj.show();
    obj.showB();
    obj.showC();
    obj.showD();

    cout << "\nLab No:16\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";

    return 0;
}
