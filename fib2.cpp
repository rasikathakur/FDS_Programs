#include<iostream>
using namespace std;


// Fibonacci Search Function
int fibonacciSearch(int arr[], int n, int x) {
    int secondLastFib = 0; // Second last Fibonacci number
    int lastFib = 1;       // Last Fibonacci number
    int currentFib = secondLastFib + lastFib; // Current Fibonacci number

    // currentFib is going to hold the smallest Fibonacci number greater than or equal to n
    while (currentFib < n) {
        secondLastFib = lastFib;
        lastFib = currentFib;
        currentFib = secondLastFib + lastFib;
    }

    // Marks the eliminated range from front
    int offset = -1;

    // While there are elements to be inspected
    while (currentFib > 1) {
        // Check if secondLastFib is a valid location
        int i = min(offset + secondLastFib, n - 1);

        // If x is greater than the value at index secondLastFib, cut the subarray array from offset to i
        if (arr[i] < x) {
            currentFib = lastFib;
            lastFib = secondLastFib;
            secondLastFib = currentFib - lastFib;
            offset = i;
        }

        // If x is less than the value at index secondLastFib, cut the subarray after i + 1
        else if (arr[i] > x) {
            currentFib = secondLastFib;
            lastFib = lastFib - secondLastFib;
            secondLastFib = currentFib - lastFib;
        }

        // element found
        else {
            return i;
        }
    }

    // comparing the last element with x
    if (lastFib == 1 && arr[offset + 1] == x)
        return offset + 1;

    // element not found
    return -1;
}

int main() {
    int n;

    cout << "Enter Array Size:" << endl;
    cin >> n;

    int arr[n];
    int x;

    cout << endl << "Enter Array Elements:" << endl;
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << endl << "Your Array:" << endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl << "Enter Key:" << endl;
    cin >> x;

    int index = fibonacciSearch(arr, n, x);
    if (index != -1)
        cout << endl << "Element " << x << " found at index " << index << endl;
    else
        cout << endl << "Element " << x << " not found in the array" << endl;
    return 0;
}
