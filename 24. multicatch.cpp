//to demonstrate multiple catch blocks
#include <iostream>
using namespace std;
int main() {
    int arr[5] = {10, 0, 30, 40, 50}; // array of 5 integers
    int index;
    int divisor = 1;
    int elm;
    cout << "Enter index (0 to 4): ";
    cin >> index;

    try {
        if (index < 0 || index > 4) {
            throw index;  // throw integer exception for invalid index
        }
        elm = arr[index];

        if (elm == 0) {
            throw string("Division by zero!");  // throw string exception
        }

        // Safe division in expression
        float result = (float)index*index / divisor;
        cout << "Result ="<< result << endl;
    } catch (int e) {
        cout << "Error: Invalid index " << e << ". Valid indices are 0 to 4.\n";
    } catch (string e) {
        cout << "Error: " << e << endl;
    }
    cout << "Program continues after try-catch block...\n";
    cout << "\nLab No:24\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
