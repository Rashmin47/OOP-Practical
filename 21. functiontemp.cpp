#include <iostream>
using namespace std;

// Function Template for Sorting
template <typename T>
void sortArray(T arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
template <typename T>
void display(T arr[], int size) {
    for (int i = 0; i < size ; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main() {
    int inArr[] = {5, 2, 8, 1, 3};
    float flArr[] = {2.5, 0.1, 8.9, 4.2};
    char chArr[] = {'z', 'a', 'm', 'b'};

    int inSize = sizeof(inArr) / sizeof(inArr[0]);
    int flSize = sizeof(flArr) / sizeof(flArr[0]);
    int chSize = sizeof(chArr) / sizeof(chArr[0]);


    sortArray(inArr, inSize);
    display(inArr, inSize);


    sortArray(flArr, flSize);
    display(flArr, flSize);


    sortArray(chArr, chSize);
    display(chArr, chSize);


    cout << "\nLab No:21\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}

