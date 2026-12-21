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
        cout << "Item Enqueued: " << item << endl;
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
    int item;
    cout << "Enter item to enqueue (0 to stop): ";
    cin >> item;
    while (item != 0) {
        enqueue(item);
        cout << "Enter item to enqueue (0 to stop): ";
        cin >> item;
    }
    display();
    return 0;
}

