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

    // Case A: Memory Full
    if (newNode == NULL) {
        cout << "Stack Overflow - Memory Full! Cannot push " << item << endl;
        return;
    }

    newNode->info = item;

    // Case B: Stack Empty
    if (Top == NULL) {
        newNode->next = NULL;
        Top = newNode;
    }
    // Case C: Stack already has nodes
    else {
        newNode->next = Top;
        Top = newNode;
    }
    cout << "Item Pushed: " << item << endl;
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

