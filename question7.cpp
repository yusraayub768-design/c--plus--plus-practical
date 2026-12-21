#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int data;
    struct node* next;
};

int main() {
    struct node* newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = 10;
    newNode->next = NULL;

    cout << "Node Data = " << newNode->data << endl;
    cout << "Next Address = " << newNode->next << endl;

    free(newNode);
    return 0;
}

