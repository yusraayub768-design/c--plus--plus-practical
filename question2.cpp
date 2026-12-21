#include <iostream>
using namespace std;

void square(int n) {
    int result = n * n;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "Size of n: " << sizeof(n) << " bytes" << endl;
    cout << "Square of " << n << " is: " << result << endl;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    square(n);
    return 0;
}              

