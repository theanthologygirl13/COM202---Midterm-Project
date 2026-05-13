#include <iostream>
#include <stack>

using namespace std;

void decimalToBinary() {
    int decimal;
    stack<int> binaryStack;

    cout << "Enter a decimal number: ";
    cin >> decimal;


    if (decimal == 0) {
        cout << "Binary version: 0" << endl;
        return;
    }

    int temp = decimal; 


    while (temp > 0) {
        binaryStack.push(temp % 2);
        temp = temp / 2;
    }


    cout << "Binary version of " << decimal << " is: ";
    while (!binaryStack.empty()) {
        cout << binaryStack.top();
        binaryStack.pop();
    }
    cout << endl;
}

int main() {
    char choice;

    cout << "--- Decimal to Binary Converter ---" << endl;

    do {
        decimalToBinary();

        cout << "\nDo you want to convert another number? (y/n): ";
        cin >> choice;
        cout << "-----------------------------------" << endl;

    } while (choice == 'y' || choice == 'Y');

    cout << "Exiting program." << endl;

    return 0;
}