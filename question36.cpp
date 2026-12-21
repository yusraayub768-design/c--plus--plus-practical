#include <iostream>
using namespace std;

int heap[100];
int size = 0;

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Insert One-by-One in Max Heap
void insertMaxHeap(int key) {
    heap[size] = key;
    size++;

    int i = size - 1;
    // Bubble Up (Heapify Up)
    while (i > 0) {
        int parent = (i - 1) / 2;
        if (heap[parent] < heap[i]) {
            swapValues(heap[parent], heap[i]);
            i = parent;
        } else {
            break;
        }
    }
}

int main() {
    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter " << n << " keys: ";
    for (int i = 0; i < n; i++) {
        int key;
        cin >> key;
        insertMaxHeap(key);
    }

    cout << "\nMax Heap (Array Form): ";
    for (int i = 0; i < size; i++) {
        cout << heap[i] << " ";
    }
    cout << endl;

    return 0;
}

