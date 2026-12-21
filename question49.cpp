#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    cout << "--- Comparison: Memory Management & Efficiency ---" << endl;

    // 1. STATIC ARRAY
    cout << "\n1. STATIC ARRAY" << endl;
    int arr[5] = {10, 20, 30, 40, 50};
    cout << "Elements: ";
    for (int i = 0; i < 5; i++) cout << arr[i] << " ";
    cout << "\nMemory Used = sizeof(arr) = " << sizeof(arr) << " bytes" << endl;
    cout << "Behaviour: Fixed Size, Fast Access arr[2] = " << arr[2]
         << ", Insertion/Deletion Slow (Shifting)" << endl;

    // 2. DYNAMICALLY ALLOCATED ARRAY
    cout << "\n2. DYNAMIC ARRAY (new / delete)" << endl;
    int n;
    cout << "Enter size of dynamic array: ";
    cin >> n;
    int* arr2 = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr2[i];

    cout << "Elements: ";
    for (int i = 0; i < n; i++) cout << arr2[i] << " ";
    cout << "\nMemory Used = " << n * sizeof(int) << " bytes + "
         << sizeof(arr2) << " bytes (pointer) = "
         << n * sizeof(int) + sizeof(arr2) << " bytes" << endl;
    cout << "Behaviour: Size at Runtime, Fast Access arr2[0] = " << arr2[0]
         << ", Must delete[] to avoid Memory Leak" << endl;
    delete[] arr2;
    arr2 = NULL;

    // 3. DYNAMICALLY ALLOCATED LINKED LIST
    cout << "\n3. LINKED LIST (new / delete)" << endl;
    Node* head = NULL, *tail = NULL;
    int values[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++) {
        Node* newNode = new Node();
        newNode->data = values[i];
        newNode->next = NULL;
        if (head == NULL) head = tail = newNode;
        else { tail->next = newNode; tail = newNode; }
    }

    cout << "Elements: ";
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
    cout << "Memory Used = 5 * sizeof(Node) = 5 * (" << sizeof(int)
         << " + " << sizeof(Node*) << ") = " << 5 * sizeof(Node) << " bytes" << endl;
    cout << "Behaviour: Dynamic Size, Slow Access (Traverse), Fast Insert/Delete (No Shifting)" << endl;

    // Free Linked List Memory
    while (head != NULL) {
        Node* d = head;
        head = head->next;
        delete d;
    }

    // 4. COMPARISON TABLE
    cout << "\n--- FINAL COMPARISON ---" << endl;
    cout << "Static Array : Memory = 20 bytes, Access = Fast, Insert/Delete = Slow" << endl;
    cout << "Dynamic Array: Memory = n*4 bytes, Access = Fast, Insert/Delete = Slow" << endl;
    cout << "Linked List  : Memory = n*12 bytes (data + pointer), Access = Slow, Insert/Delete = Fast" << endl;
    cout << "\nConclusion: Array is best for Searching, Linked List is best for Insertion/Deletion." << endl;

    return 0;
}

