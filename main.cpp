#include <iostream>
using namespace std;

void addNumbers();
void subtractNumbers();

int main() {
    int choice;

    cout << "Simple Calculator Program\n";
    cout << "1. Add two numbers\n";
    cout << "2. Subtract two numbers\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if (choice == 1) {
        addNumbers();
        
    } 
    else if (choice == 2) {
        subtractNumbers();
    } 
    else {
        cout << "Invalid choice!" << endl;
    }

    return 0;
}

void addNumbers() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum = " << a + b << endl;
}

void subtractNumbers() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Difference = " << a - b << endl;
}
