#include <iostream>
using namespace std;

int fibonacciSearch(int arr[], int n, int key) {
    // Initialize Fibonacci numbers
    int fibMinus2 = 0;
    int fibMinus1 = 1;
    int fib = fibMinus1 + fibMinus2;

    // Find the smallest Fibonacci number greater than or equal to n
    while (fib < n && (fibMinus1 + fibMinus2)< n) {
        int temp = fibMinus2;
        fibMinus2 = fibMinus1;
        fibMinus1 = fib;
        fib = fibMinus1 + temp;
    }

    int offset = -1;
    int i;

    while (fib > 1) {
        // Update indices based on Fibonacci sequence
        i = min(offset + fibMinus2, n - 1);

        // Check if key is equal to the current element
        if (arr[i] == key)
            return i;
        else if (arr[i] < key) {
            // If key is greater, move one Fibonacci step back
            fib = fibMinus1;
            fibMinus1 = fibMinus2;
            fibMinus2 = fib - fibMinus1;
            offset = i;
        } else {
            // If key is smaller, move two Fibonacci steps back
            fib = fibMinus2;
            fibMinus1 = fibMinus1 - fibMinus2;
            fibMinus2 = fib - fibMinus1;
        }
    }

    // If element is not found
    return -1;
}

int main() {
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(array) / sizeof(array[0]);
    int searchElement = 7;

    int result = fibonacciSearch(array, n, searchElement);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
