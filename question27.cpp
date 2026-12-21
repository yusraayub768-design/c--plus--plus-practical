#include <iostream>
using namespace std;

int main() {
    int key;
    cout << "Enter key: ";
    cin >> key;

    // 1. MID-SQUARE METHOD
    int square = key * key;
    // For table size 10, take middle digit of square
    // Example: key=123, square=15129, middle digit = 1
    int temp = square;
    int digits = 0;
    if (temp == 0) digits = 1;
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }
    // Remove last digit(s) to get middle part
    int middle = square;
    // Logic: take middle digit for simplicity
    // Remove last (digits/2) digits, then take last digit
    int divisor = 1;
    for (int i = 0; i < digits / 2; i++) {
        divisor = divisor * 10;
    }
    middle = (square / divisor) % 10;
    int midSquareIndex = middle % 10;

    // 2. FOLDING METHOD
    // Split key into 2-digit parts and add them
    // Example: key=1234 -> 12 + 34 = 46
    int sum = 0;
    int t = key;
    while (t > 0) {
        sum = sum + (t % 100); // take last 2 digits
        t = t / 100;          // remove last 2 digits
    }
    int foldingIndex = sum % 10;

    cout << "\nMid-Square Method:" << endl;
    cout << "Square of " << key << " = " << square << endl;
    cout << "Hash Index = " << midSquareIndex << endl;

    cout << "\nFolding Method:" << endl;
    cout << "Sum of parts = " << sum << endl;
    cout << "Hash Index = " << foldingIndex << endl;

    return 0;
}

