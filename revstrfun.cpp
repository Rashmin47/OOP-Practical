#include <iostream>
#include <string>
using namespace std;

void reverseString(string &str) {
    int n = str.length();
    for (int i = 0; i < n / 2; i++) {
        char temp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = temp;
    }
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    cout << "Original String: " << str << endl;

    reverseString(str);

    cout << "Reversed String: " << str << endl;

 cout << "\nLab No:3\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
