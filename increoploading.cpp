#include <iostream>
using namespace std;

class Time {
    int hour, min, sec;

public:
    // Constructor
    Time(int h = 0, int m = 0, int s = 0) {
        hour = h;
        min = m;
        sec = s;
    }

    // Function to display time
    void show() {
        cout << hour << " hr " << min << " min " << sec << " sec" << endl;
    }

    // Pre-increment: ++t
    Time& operator++() {
        sec++;
        if (sec >= 60) {
            sec = 0;
            min++;
        }
        if (min >= 60) {
            min = 0;
            hour++;
        }
        return *this;
    }

    // Post-increment: t++
    Time operator++(int) {
        Time temp = *this;  // save current state
        ++(*this);          // reuse pre-increment logic
        return temp;        // return original state
    }
};

int main() {
    Time t(2, 59, 59);

    cout << "Original Time: ";
    t.show();

    cout << "\nAfter Pre-Increment (++t): ";
    ++t;
    t.show();

    cout << "\nAfter Post-Increment (t++): ";
    t++;
    t.show();

     cout << "\nLab No:11\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
