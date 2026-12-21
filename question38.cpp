#include <iostream>
using namespace std;
#define MAX 100
int heap[MAX];
int n = 0;
void insert(int key) {
    int i = n++;
    heap[i] = key;
    while (i > 0 && heap[(i - 1) / 2] > heap[i]) {
        int p = (i - 1) / 2;
        int t = heap[p]; heap[p] = heap[i]; heap[i] = t;
        i = p;
    }
}
void heapifyDown(int i) {
    int smallest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && heap[l] < heap[smallest]) smallest = l;
    if (r < n && heap[r] < heap[smallest]) smallest = r;
    if (smallest != i) {
        int t = heap[i]; heap[i] = heap[smallest]; heap[smallest] = t;
        heapifyDown(smallest);
    }
}
void deleteRoot() {
    if (n == 0) { cout << "Heap is empty!" << endl; return; }
    cout << "Deleted root: " << heap[0] << endl;
    heap[0] = heap[n - 1];       // move last element to root
    n--;
    heapifyDown(0);              // restore heap property
}
void display() {
    for (int i = 0; i < n; i++) cout << heap[i] << " ";
    cout << endl;
}
int main() {
    int k, key;
    cout << "How many keys: ";
    cin >> k;
    cout << "Enter " << k << " keys: ";
    for (int i = 0; i < k; i++) { cin >> key; insert(key); }
    cout << "Min Heap: "; display();
    char ch;
    do {
        deleteRoot();
        cout << "Updated Min Heap: "; display();
        cout << "Delete root again? (y/n): ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    return 0;
}

