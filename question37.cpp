#include <iostream>
using namespace std;

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Heapify for Min Heap (Top-Down)
void minHeapify(int heap[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && heap[left] < heap[smallest])
        smallest = left;
    if (right < n && heap[right] < heap[smallest])
        smallest = right;

    if (smallest != i) {
        swapValues(heap[i], heap[smallest]);
        minHeapify(heap, n, smallest);
    }
}

// Build Min Heap using Heapify Method
void buildMinHeap(int heap[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        minHeapify(heap, n, i);
    }
}

int main() {
    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    int heap[100];
    cout << "Enter " << n << " keys (unsorted): ";
    for (int i = 0; i < n; i++) {
        cin >> heap[i];
    }

    buildMinHeap(heap, n);

    cout << "\nMin Heap (Array Form): ";
    for (int i = 0; i < n; i++) {
        cout << heap[i] << " ";
    }
    cout << endl;

    return 0;
}

