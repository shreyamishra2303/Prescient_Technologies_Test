/*
Write a program which uses Singleton Design pattern
*/

#include <iostream>
using namespace std;

class Singleton {
private:
    static Singleton* instance;

    // Private constructor so no object can be created outside
    Singleton() {
        cout << "Singleton instance created" << endl;
    }

public:
    // Static method to get the single instance
    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton();
        }
        return instance;
    }

    void showMessage() {
        cout << "Hello from Singleton!" << endl;
    }
};

// Initialize static member
Singleton* Singleton::instance = nullptr;

int main() {
    // Get the only object available
    Singleton* obj1 = Singleton::getInstance();
    obj1->showMessage();

    // Get the same instance again
    Singleton* obj2 = Singleton::getInstance();
    obj2->showMessage();

    // Check if both are same
    if (obj1 == obj2) {
        cout << "Both objects are the same instance" << endl;
    }

    return 0;
}