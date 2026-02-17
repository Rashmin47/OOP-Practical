#include <iostream>
using namespace std;

const int Size = 5;

template <class T>
class Stack {
    T arr[Size];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        if (top >= Size - 1) {
            cout << "Stack Overflow!\n";
            return;
        }
      arr[++top] = value;
    }

    void pop() {
        if (top < 0) {
            cout << "Stack Underflow!\n";
            return;
        }
        cout << "Popped: " << arr[top--] << endl;
    }

    void display() {
        if (top < 0) {
            cout << "Stack is empty!\n";
            return;
        }
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack<int> intStack;

    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.display();
    intStack.pop();
    intStack.display();
Stack<char> charStack;
    charStack.push('A');
    charStack.push('B');
    charStack.push('C');
    charStack.display();
    charStack.pop();
    charStack.display();

    cout << "\nLab No:22\nName: Rashmin Sharma\nRoll No: 104/081 \nSection: C";

    return 0;
}

