#include <iostream>
using namespace std;

// Function with default arguments
void printChar(char ch = '*', int count = 5) {
    for (int i = 0; i < count; i++) {
        cout << ch << " ";
    }
    cout << endl;
}

int main() {

    printChar();

     cout << "\nLab No:4\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
