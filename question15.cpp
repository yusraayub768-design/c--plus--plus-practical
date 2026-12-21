#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int info;
    struct node* next;
};

struct node* Top = NULL;

void push(int item) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        cout << "Stack Overflow - Memory Full!" << endl;
        return;
    }
    newNode->info = item;
    newNode->next = Top;
    Top = newNode;
    cout << "Item Pushed: " << item << endl;
}

void pop() {
    if (Top == NULL) {
        cout << "Stack Underflow! Stack is Empty" << endl;
        return;
    }
    struct node* ptr = Top;
    Top = Top->next;
    cout << "Item Popped: " << ptr->info << endl;
    free(ptr);

    if (Top != NULL) {
        cout << "Current Top: " << Top->info << endl;
    } else {
        cout << "Stack is now Empty" << endl;
    }
}

void display() {
    if (Top == NULL) {
        cout << "Stack is Empty" << endl;
    } else {
        cout << "Stack (Top to Bottom): ";
        struct node* temp = Top;
        while (temp != NULL) {
            cout << temp->info << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

int main() {
    int item;
    char choice;

    // 1. Initial Stack Creation
    cout << "Enter item to push (0 to stop): ";
    cin >> item;
    while (item != 0) {
        push(item);
        cout << "Enter item to push (0 to stop): ";
        cin >> item;
    }
    display();

    // 2. Pop Operation Loop
    while (true) {
        cout << "Do you want to Pop? (y/n): ";
        cin >> choice;
        if (choice == 'n' || choice == 'N') {
            break;
        }
        pop();
    }

    cout << "Final ";
    display();
    return 0;
}

