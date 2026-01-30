#include <iostream>
using namespace std;

// Function to calculate Fibonacci numbers
int Fibonacci(int k) {
    if (k <= 0) {
        return 0;
    }
    if (k == 1) {
        return 1;
    }
    int fib[k];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i < k; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    return fib[k - 1];
}

// Function to solve the problem
void solve(int arraySize, int targetElement) {
    int k = 0;
    int fibk = 0;
    while (fibk < arraySize) {
        k++;
        fibk = Fibonacci(k);
    }
    if (fibk == 0) {
        cout << "Element not found" << endl;
    } else {
        cout << "F(" << k << ") = " << fibk << endl;
    }

    int i = 0;
    int offset = 0;
    while (true) {
        i = min(offset + Fibonacci(k - 2), arraySize - 1);
        if (targetElement == i) {
            cout << "Found at index: " << i << endl;
            break;
        } else if (targetElement > i) {
            k = k - 1;
            offset = i;
        } else {
            k = k - 2;
        }
    }
}

int main() {
    int arraySize;
    int targetElement;
    cout << "Enter arraySize: ";
    cin >> arraySize;
    cout << "Enter targetElement: ";
    cin >> targetElement;
    solve(arraySize, targetElement);
    return 0;
}
