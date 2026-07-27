#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Functions Declarations
void printArray(const vector<int>& arr);
void bubbleSort(vector<int>& arr);
void selectionSort(vector<int>& arr);
void insertionSort(vector<int>& arr);
int linearSearch(const vector<int>& arr, int target);
int binarySearch(const vector<int>& arr, int target);

int main() {
    int choice, size, target, result;
    vector<int> arr;

    while (true) {
        cout << "\n=================================";
        cout << "\n   DSA TOOLKIT - C++ PROGRAM  ";
        cout << "\n=================================";
        cout << "\n1. Enter / Reset Array Data";
        cout << "\n2. Bubble Sort";
        cout << "\n3. Selection Sort";
        cout << "\n4. Insertion Sort";
        cout << "\n5. Linear Search";
        cout << "\n6. Binary Search (Requires Sorted Array)";
        cout << "\n7. Exit";
        cout << "\nEnter your choice (1-7): ";
        
        if (!(cin >> choice)) {
            cout << "\nInvalid Input! Exiting.\n";
            break;
        }

        // Check if array is initialized
        if (choice >= 2 && choice <= 6 && arr.empty()) {
            cout << "\n[!] Please select Option 1 first to initialize array data!\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << "\nEnter number of elements: ";
                cin >> size;
                arr.resize(size);
                
                cout << "Enter " << size << " integers:\n";
                for (int i = 0; i < size; i++) {
                    cout << "Element [" << i << "]: ";
                    cin >> arr[i];
                }
                cout << "\nArray initialized successfully: ";
                printArray(arr);
                break;

            case 2:
                bubbleSort(arr);
                cout << "\nArray sorted using Bubble Sort: ";
                printArray(arr);
                break;

            case 3:
                selectionSort(arr);
                cout << "\nArray sorted using Selection Sort: ";
                printArray(arr);
                break;

            case 4:
                insertionSort(arr);
                cout << "\nArray sorted using Insertion Sort: ";
                printArray(arr);
                break;

            case 5:
                cout << "\nEnter element to search: ";
                cin >> target;
                result = linearSearch(arr, target);
                if (result != -1)
                    cout << "\n[Success] Element found at Index: " << result << "\n";
                else
                    cout << "\n[Failed] Element not found in array.\n";
                break;

            case 6:
                cout << "\n[Note] Make sure array is sorted before Binary Search!";
                cout << "\nEnter element to search: ";
                cin >> target;
                result = binarySearch(arr, target);
                if (result != -1)
                    cout << "\n[Success] Element found at Index: " << result << "\n";
                else
                    cout << "\n[Failed] Element not found or array not sorted.\n";
                break;

            case 7:
                cout << "\nExiting DSA Toolkit. Goodbye!\n";
                return 0;

            default:
                cout << "\nInvalid Choice! Please enter numbers from 1 to 7.\n";
        }
    }
    return 0;
}

// Array print karne ke liye helper function
void printArray(const vector<int>& arr) {
    cout << "[ ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << "]\n";
}

// 1. Bubble Sort Algorithm
void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// 2. Selection Sort Algorithm
void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        swap(arr[min_idx], arr[i]);
    }
}

// 3. Insertion Sort Algorithm
void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

// 4. Linear Search Algorithm
int linearSearch(const vector<int>& arr, int target) {
    for (size_t i = 0; i < arr.size(); i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// 5. Binary Search Algorithm
int binarySearch(const vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target)
            return mid;
        if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
