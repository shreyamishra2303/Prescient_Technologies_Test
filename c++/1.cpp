/*
Move All Zeros to End Problem: Given an array arr[] = {1, 5, 7, 0, 9, 8, 5, 0, 7, 0, 2, 0, 1}, 
move all zeros to the end without using another array.
*/

#include <iostream>
using namespace std;

void moveZerosToEnd(int arr[], int n) {
    int count = 0; // Index of next non-zero
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[count++] = arr[i];
        }
    }
    // Fill the rest with zeros
    while (count < n) {
        arr[count++] = 0;
    }
}

int main() {
    int arr[] = {1, 5, 7, 0, 9, 8, 5, 0, 7, 0, 2, 0, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    moveZerosToEnd(arr, n);

    cout << "Array after moving zeros to end: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}