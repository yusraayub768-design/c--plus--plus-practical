#include <iostream>
using namespace std;

int main() {
    int n, item;
    cout << "Enter size of array: ";
    cin >> n;

    int A[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "Enter item to search: ";
    cin >> item;

    // Linear Search
    int found = -1;
    for (int i = 0; i < n; i++) {
        if (A[i] == item) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        cout << "Item found at index " << found << endl;
    } else {
        cout << "item not found" << endl;
    }
    return 0;
}

