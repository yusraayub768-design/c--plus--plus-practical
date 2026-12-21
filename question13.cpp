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
    }
}

int pop() {
    if (Top == -1) {
        cout << "Stack Underflow! Stack is Empty" << endl;
        return -1;
    } else {
        int item = S[Top];
        Top = Top - 1;
        cout << "Item Popped: " << item << endl;
        return item;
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
    // First push some items
    push(10);
    push(20);
    push(30);
    cout << "Before Pop - ";
    display();

    pop();
    cout << "After Pop - ";
    display();

    pop();
    cout << "After Pop - ";
    display();
    return 0;
}

