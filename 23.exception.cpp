#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two integers: ";
    cin >> a >> b;

    try {
        if (b == 0) {
            throw "Division by zero is not allowed!";
        }
        double result = (double)a / b;
        cout << "Result: " << result << endl;
    }
    catch (const char* message) {
        cout << "Exception caught: " << message << endl;
    }
cout << "\nLab No:23\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
