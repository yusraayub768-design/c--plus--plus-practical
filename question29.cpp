#include <iostream>
using namespace std;

int main() {
    int table[10];
    for (int i = 0; i < 10; i++) {
        table[i] = -1; // -1 means Empty
    }

    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter " << n << " keys: ";
    for (int k = 0; k < n; k++) {
        int key;
        cin >> key;

        int H = key % 10; // H(K)
        int i = 0;
        int index;

        // Linear Probing: H'(K,i) = (H(K) + i) mod 10
        while (i < 10) {
            index = (H + i) % 10;
            if (table[index] == -1) {
                table[index] = key;
                break;
            }
            i++;
        }
        if (i == 10) {
            cout << "\nTable is full, cannot insert " << key << endl;
        }
    }

    // Display Final Hash Table
    cout << "\nFinal Hash Table (Linear Probing):\n";
    cout << "Index\tKey\n";
    for (int i = 0; i < 10; i++) {
        cout << i << "\t";
        if (table[i] == -1)
            cout << "Empty";
        else
            cout << table[i];
        cout << endl;
    }
    return 0;
}


