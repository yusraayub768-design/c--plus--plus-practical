#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int data;
    struct node* next;
};

int main() {
    struct node *start = NULL, *q = NULL, *p = NULL;

    start = (struct node*)malloc(sizeof(struct node));
    cout << "Enter data (0 to stop): ";
    cin >> start->data;
    start->next = NULL;
    q = start;

    if (start->data == 0) {
        free(start);
        start = NULL;
        cout << "List is empty" << endl;
        return 0;
    }

    while (true) {
        p = (struct node*)malloc(sizeof(struct node));
        cout << "Enter data (0 to stop): ";
        cin >> p->data;

        if (p->data == 0) {
            free(p);
            break;
        }
        p->next = NULL;
        q->next = p;
        q = p;
    }

    cout << "Linked List: ";
    p = start;
    while (p != NULL) {
        cout << p->data << " -> ";
        p = p->next;
    }
    cout << "NULL" << endl;
    return 0;
}

