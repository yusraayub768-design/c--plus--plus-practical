#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    int tree[100];
    cout << "Enter " << n << " nodes (level order): ";
    for (int i = 0; i < n; i++) {
        cin >> tree[i];
    }

    cout << "\nParent -> Left Child, Right Child\n";
    for (int i = 0; i < n; i++) {
        int leftIndex = 2 * i + 1;
        int rightIndex = 2 * i + 2;

        cout << "Parent " << tree[i] << " -> ";

        cout << "Left Child (2i+1): ";
        if (leftIndex < n)
            cout << tree[leftIndex];
        else
            cout << "NONE";

        cout << ", Right Child (2i+2): ";
        if (rightIndex < n)
            cout << tree[rightIndex];
        else
            cout << "NONE";

        cout << endl;
    }
    return 0;
}

