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

    int count = 0;
    cout << "Enter " << n << " keys: ";
    for (int i = 0; i < n; i++) {
        int key;
        cin >> key;
        int index = key % 10; // h(K) = K mod 10

        // Collision Resolution by Linear Probing
        while (table[index] != -1) {
            index = (index + 1) % 10;
        }
        table[index] = key;
        count++;
    }

    // Display Hash Table
    cout << "\nHash Table:\n";
    cout << "Index\tKey\n";
    for (int i = 0; i < 10; i++) {
        cout << i << "\t";
        if (table[i] == -1)
            cout << "Empty";
        else
            cout << table[i];
        cout << endl;
    }

    // Load Factor
    float loadFactor = (float)count / 10;
    cout << "\nLoad Factor = " << count << " / 10 = " << loadFactor << endl;

    // Search
    int searchKey;
    cout << "\nEnter key to search: ";
    cin >> searchKey;

    int index = searchKey % 10;
    int start = index;
    bool found = false;
    while (table[index] != -1) {
        if (table[index] == searchKey) {
            cout << "Key " << searchKey << " found at index " << index << endl;
            found = true;
            break;
        }
        index = (index + 1) % 10;
        if (index == start) break;
    }
    if (!found) {
        cout << "Key not found" << endl;
    }
    return 0;
}

