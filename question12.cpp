#include <iostream>
using namespace std;

#define N 5

int S[N];
int Top = -1;

void push(int item) {
    if (Top == N - 1) {
        cout << "Stack Overflow! Cannot push " << item << endl;
    } else {
        Top = Top + 1;
        S[Top] = item;
        cout << "Item Pushed: " << item << endl;
    }
}

void display() {
    if (Top == -1) {
        cout << "Stack is Empty" << endl;
    } else {
        cout << "Stack: ";
        for (int i = Top; i >= 0; i--) {
            cout << S[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    int item;
    cout << "Enter item to push (0 to stop): ";
    cin >> item;
    while (item != 0) {
        push(item);
        cout << "Enter item to push (0 to stop): ";
        cin >> item;
    }
    display();
    return 0;
}

