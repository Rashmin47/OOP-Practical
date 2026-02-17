#include <iostream>
using namespace std;

class Counter {
    static int count;  // Static variable to count objects

public:
    // Constructor increments count when object is created
    Counter() {
        count++;
    }

    // Static function to get object count
    static void showCount() {
        cout << "No. of objects created: " << count << endl;
    }
};

// Definition of static member
int Counter::count = 0;

int main() {
    Counter c1, c2, c3;  // Creating three objects

    // Display count using static function
    Counter::showCount();

     cout << "\nLab No:10\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
