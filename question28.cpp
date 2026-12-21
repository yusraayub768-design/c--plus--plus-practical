#include <iostream>
using namespace std;

// Node for Chain (Linked List)
struct Node {
    int key;
    Node* next;
};

int main() {
    Node* table[10] = {NULL};

    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter " << n << " keys: ";
    for (int i = 0; i < n; i++) {
        int key;
        cin >> key;
        int index = key % 10; // h(K) = K mod 10

        // Create new node
        Node* newNode = new Node();
        newNode->key = key;
        newNode->next = NULL;

        // Insert at end of chain
        if (table[index] == NULL) {
            table[index] = newNode;
        } else {
            Node* temp = table[index];
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // Display Hash Table with Chains
    cout << "\nHash Table (Chaining):\n";
    for (int i = 0; i < 10; i++) {
        cout << i << " -> ";
        Node* temp = table[i];
        if (temp == NULL); {
            cout << "NULL";
        }
        while (temp != NULL) {
            cout << temp->key << " ->" ;

       temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    return 0;
}

