#include <iostream>
using namespace std;

void sort(int a[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(a[j] > a[j+1]) {
                int t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    cout << "Sorted Integer Array: ";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void sort(float a[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(a[j] > a[j+1]) {
                float t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    cout << "Sorted Float Array: ";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void sort(char a[], int n) {
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            if(a[j] > a[j+1]) {
                char t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }
    cout << "Sorted Char Array: ";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main() {
    int intArr[5] = {5, 3, 1, 4, 2};
    float floatArr[4] = {2.5, 1.2, 3.8, 0.9};
    char charArr[4] = {'d', 'a', 'c', 'b'};

    sort(intArr, 5);
    sort(floatArr, 4);
    sort(charArr, 4);

   cout << "\nLab No:5\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
