/*
Add Digits  Problem:
Given an integer num, repeatedly add all its digits until the result has only one digit and return 
*/

#include <iostream>
using namespace std;

int addDigits(int num) {
    while (num >= 10) { // Continue until single digit
        int sum = 0;
        while (num > 0) {
            sum += num % 10; // Add last digit
            num /= 10;
        }
        num = sum;
    }
    return num;
}

int main() {
    int num = 38;
    cout << "Output: " << addDigits(num) << endl;
    return 0;
}