#include <iostream>
using namespace std;

// Recursive Function
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int result = factorial(n);

    cout << "Factorial of " << n << " is " << result << endl;
    return 0;
}

