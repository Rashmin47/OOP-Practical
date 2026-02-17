
#include <iostream>
using namespace std;

// Function to compute sum of array elements
int findSum(int* arr, int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter no. of elements: ";
    cin >> n;

    // Dynamic memory allocation
    int* numbers = new int[n];

    cout << "Enter " << n << " numbers:\n";
    for(int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    // Call function to find sum
    int total = findSum(numbers, n);
    cout << "Sum of numbers: " << total << endl;

    // Free memory
    delete[] numbers;

   cout << "\nLab No:6\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";
    return 0;
}
