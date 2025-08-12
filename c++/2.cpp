/*
Find Subarray with Given Sum Problem: Given an array of integers and a target sum, 
find a contiguous subarray whose elements sum up to the given target.
*/

#include <iostream>
using namespace std;

void findSubarrayWithSum(int arr[], int n, int target) {
    int start = 0, sum = 0;

    for (int end = 0; end < n; end++) {
        sum += arr[end];

        // Shrink window if sum exceeds target
        while (sum > target && start < end) {
            sum -= arr[start++];
        }

        // Check if we found the sum
        if (sum == target) {
            cout << "Subarray with sum " << target << " is {";
            for (int i = start; i <= end; i++) {
                cout << arr[i] << (i < end ? ", " : "");
            }
            cout << "}" << endl;
            return;
        }
    }
    cout << "No subarray found with sum " << target << endl;
}

int main() {
    int arr[] = {15, 2, 4, 8, 9, 5, 10, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 23;

    findSubarrayWithSum(arr, n, target);

    return 0;
}