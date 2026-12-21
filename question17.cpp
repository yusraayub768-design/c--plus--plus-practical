#include <iostream>
using namespace std;

#define N 5

int Q[N];
int f = -1, r = -1;

void enqueue(int item) {
    if (r == N - 1) {
        cout << "Queue Overflow! Cannot enqueue " << item << endl;
    } else {
        if (f == -1) {
            f = 0;
            r = 0;
        } else {
            r = r + 1;
        }
        Q[r] = item;
    }
}

void dequeue() {
    if (f == -1) {
        cout << "Queue Underflow! Queue is Empty" << endl;
    } else if (f == r) {
        int item = Q[f];
        cout << "Item Dequeued: " << item << endl;
        f = -1;
        r = -1;
        cout << "Queue is now Empty" << endl;
    } else {
        int item = Q[f];
        cout << "Item Dequeued: " << item << endl;
        f = f + 1;
    }
}

void display() {
    if (f == -1) {
        cout << "Queue is Empty" << endl;
    } else {
        cout << "Queue (Front to Rear): ";
        for (int i = f; i <= r; i++) {
            cout << Q[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    // First enqueue some items
    enqueue(10);
    enqueue(20);
    enqueue(30);
    cout << "Before Dequeue - ";
    display();

    dequeue();
    cout << "After Dequeue - ";
    display();

    dequeue();
    cout << "After Dequeue - ";
    display();

    dequeue();
    cout << "After Dequeue - ";
    display();

    dequeue(); // Underflow case
    return 0;
}

