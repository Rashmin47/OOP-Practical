
#include <iostream>
using namespace std;

class Time {
    int hour, minute, second;

public:
    // Member function to read time
    void readTime() {
        cout << "Enter hours: ";
        cin >> hour;
        cout << "Enter minutes: ";
        cin >> minute;
        cout << "Enter seconds: ";
        cin >> second;
    }

    // Member function to display time
    void showTime() const {
        cout << hour << "h " << minute << "m " << second << "s" << endl;
    }

    // Friend function to add two Time objects
    friend Time addtime(Time t1, Time t2);

    // Function to show object passed by value
    void showByValue(Time temp) {
        cout << "\n[Passed by Value] ";
        temp.showTime();
    }

    // Function to show object passed by address
    void showByAddress(Time* temp) {
        cout << "[Passed by Address] ";
        temp->showTime();
    }

    // Function to show object passed by reference
    void showByReference(Time& temp) {
        cout << "[Passed by Reference] ";
        temp.showTime();
    }
};

// Friend function to add two Time objects
Time addtime(Time t1, Time t2) {
    Time result;
    result.second = t1.second + t2.second;
    result.minute = t1.minute + t2.minute + result.second / 60;
    result.second %= 60;
    result.hour = t1.hour + t2.hour + result.minute / 60;
    result.minute %= 60;
    return result;
}

int main() {
    Time t1, t2, sum;

    cout << "Enter first time:\n";
    t1.readTime();

    cout << "\nEnter second time:\n";
    t2.readTime();

    // Show by value
    t1.showByValue(t1);

    // Show by address
    t2.showByAddress(&t2);

    // Show by reference
    t1.showByReference(t2);

    // Add two times
    sum = addtime(t1, t2);

    cout << "\nFirst Time: ";
    t1.showTime();

    cout << "Second Time: ";
    t2.showTime();

    cout << "Sum of Times: ";
    sum.showTime();

     cout << "\nLab No:8\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
