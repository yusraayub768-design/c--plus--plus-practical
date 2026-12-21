#include <iostream>
using namespace std;

int sum(int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total = total + arr[i];
    }
    return total;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = sum(arr, n);
    cout << "Sum = " << result << endl;

    cout << "Fixed overhead: " << sizeof(n) + sizeof(arr) << " bytes" << endl;
    cout << "Dynamic array memory: " << 4 * n << " bytes" << endl;


    delete[] arr;
    return 0;
}

