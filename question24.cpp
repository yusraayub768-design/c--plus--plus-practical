#include <iostream>
using namespace std;

// Recursive Function
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    else if (n == 1) {
        return 1;
    }
    else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int N;
    cout << "Enter number of terms N: ";
    cin >> N;

    cout << "Fibonacci Series up to " << N << " terms: ";
    for (int i = 0; i < N; i++) {
        cout << fibonacci(i) << " ";
    }
    cout << endl;
    return 0;
}

