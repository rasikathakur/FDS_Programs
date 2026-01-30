/*Name: Rasika Santosh Thakur
Roll No: 71*/

/*Sorting: Write a C++ menu driven program to store the percentage of
marks obtained by the students in an array. Write function for sorting array
of floating point numbers in ascending order using
1. Selection Sort
2. Bubble sort
3. Insertion sort
4. Shell Sort
5. Quick sort
6. Radix sort
7. Display top five scores
Implement 6 methods of sorting. Provide choice to user to take input from
user or using random numbers.
Use Standard Template Library (STL) sort function for above data.*/

#include <iostream>
#include <iomanip>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;

class Sorting {
public:
    void selectionSort(float arr[], int n) {
        for (int i = 0; i < n - 1; ++i) {
            int minIndex = i;
            for (int j = i + 1; j < n; ++j) {
                if (arr[j] < arr[minIndex]) {
                    minIndex = j;
                }
            }
            swap(arr[i], arr[minIndex]);
        }
    }

    void bubbleSort(float arr[], int n) {
        for (int i = 0; i < n - 1; ++i) {
            for (int j = 0; j < n - i - 1; ++j) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }

    void insertionSort(float arr[], int n) {
        for (int i = 1; i < n; ++i) {
            float key = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                --j;
            }
            arr[j + 1] = key;
        }
    }

    void shellSort(float arr[], int n) {
        for (int gap = n / 2; gap > 0; gap /= 2) {
            for (int i = gap; i < n; ++i) {
                float temp = arr[i];
                int j;
                for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                    arr[j] = arr[j - gap];
                }
                arr[j] = temp;
            }
        }
    }

    void quickSort(float arr[], int low, int high) {
        if (low < high) {
            int pivotIndex = partition(arr, low, high);
            quickSort(arr, low, pivotIndex - 1);
            quickSort(arr, pivotIndex + 1, high);
        }
    }

    int partition(float arr[], int low, int high) {
        float pivot = arr[high];
        int i = low - 1;
        for (int j = low; j <= high - 1; ++j) {
            if (arr[j] < pivot) {
                ++i;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }

    void radixSort(float arr[], int n) {
        const int RADIX = 10;
        vector<float> buckets[RADIX];
        int significantDigit = 1;
        float maxVal = *max_element(arr, arr + n);

        while (maxVal / significantDigit > 0) {
            for (int i = 0; i < n; ++i) {
                buckets[(int)(arr[i] / significantDigit) % RADIX].push_back(arr[i]);
            }

            int index = 0;
            for (int i = 0; i < RADIX; ++i) {
                for (float value : buckets[i]) {
                    arr[index++] = value;
                }
                buckets[i].clear();
            }

            significantDigit *= RADIX;
        }
    }

    void displayTopScores(float arr[], int n, int top) {
        cout << "Top " << top << " scores: ";
        for (int i = n - 1; i >= max(0, n - top); --i) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Sorting sorting;
    int choice, n;
    cout << "Enter the number of students: ";
    cin >> n;

    float *arr = new float[n];
    srand(time(0));

    cout << "Choose how to input data:\n";
    cout << "1. Input from user\n";
    cout << "2. Generate random data\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter the percentages:\n";
            for (int i = 0; i < n; ++i) {
                cout << "Enter percentage for student " << i + 1 << ": ";
                cin >> arr[i];
            }
            break;
        case 2:
            for (int i = 0; i < n; ++i) {
                arr[i] = static_cast<float>(rand() % 101); // Random percentage between 0 and 100
            }
            break;
        default:
            cout << "Invalid choice!\n";
            delete[] arr;
            return 1;
    }

    cout << "Original data: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Choose a sorting algorithm:\n";
    cout << "1. Selection Sort\n";
    cout << "2. Bubble Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "4. Shell Sort\n";
    cout << "5. Quick Sort\n";
    cout << "6. Radix Sort\n";
    cout << "7. STL Sort\n";
    cout << "8. Display Top Scores\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            sorting.selectionSort(arr, n);
            break;
        case 2:
            sorting.bubbleSort(arr, n);
            break;
        case 3:
            sorting.insertionSort(arr, n);
            break;
        case 4:
            sorting.shellSort(arr, n);
            break;
        case 5:
            sorting.quickSort(arr, 0, n - 1);
            break;
        case 6:
            sorting.radixSort(arr, n);
            break;
        case 7:
            sort(arr, arr + n);
            break;
        case 8:
            int top;
            cout << "Enter the number of top scores to display: ";
            cin >> top;
            sorting.displayTopScores(arr, n, top);
            break;
        default:
            cout << "Invalid choice!\n";
            delete[] arr;
            return 1;
    }

    cout << "Sorted data: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}

