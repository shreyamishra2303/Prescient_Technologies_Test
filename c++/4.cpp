/*
Pangram  Problem:
Check if the given String is Pangram or not  Given a string s, 
the task is to check if it is Pangram or not. 
A pangram is a sentence containing all letters of the English Alphabet.
*/

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPangram(string s) {
    bool letters[26] = {false};

    for (char ch : s) {
        if (isalpha(ch)) {
            ch = tolower(ch);
            letters[ch - 'a'] = true;
        }
    }

    // Check if all letters are present
    for (bool present : letters) {
        if (!present) return false;
    }
    return true;
}

int main() {
    string s = "The quick brown fox jumps over the lazy dog";
    
    if (isPangram(s))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}