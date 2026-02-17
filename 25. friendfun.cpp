#include <iostream>
using namespace std;

class Box {
private:
    int length;

public:
    Box(int l) {
        length = l;
    }

    // Declare friend function
    friend void displayLength(Box b);
};

// Friend function definition
void displayLength(Box b) {
    cout << "Length of the box is: " << b.length << endl;
}

int main() {
    Box b1(10);

    // Call friend function
    displayLength(b1);

   cout << "\nLab No:25\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
