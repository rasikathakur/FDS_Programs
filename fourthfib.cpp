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
    int f[k];
    f[0] = 0;
    f[1] = 1;

    for (int i = 2; i < k; i++) {
        f[i] = f[i - 1] + f[i - 2];
        //cout << f[i] <<" ";
    }
    return f[k - 1];
}

// Function to solve the problem
int solve(int arr[], int n, int targetElement) {
    int k = 0;
    int fibk = 0;
    while (fibk < n) {
        k++;
        fibk = Fibonacci(k);
    }
    if (fibk == 0) {
        cout << "Element not found" << endl;
        return -1;
    } else {
        cout << "F(" << k << ") = " << fibk << endl;
    }

    int i = 0;
    int offset = -1;
    while (true) {
        i = min(offset + Fibonacci(k - 2), n - 1);
        if (targetElement == arr[i]) {
            return i;
        } else if (targetElement > arr[i]) {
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
    
    int arr[arraySize];

	cout << "Enter elements of the array: ";
    for (int i = 0; i < arraySize; i++) {
        cin >> arr[i];
    }

	cout << "Enter targetElement: ";
    cin >> targetElement;

	int result = solve(arr, arraySize, targetElement);
    if (result != -1) {
        cout << "Found at index: " << result << endl;
    }
    return 0;
}
