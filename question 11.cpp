#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int info;
    struct node* next;
};

int main() {
    struct node *start = NULL, *q = NULL, *temp = NULL, *p = NULL, *newNode = NULL;
    int item;

    // Create initial sorted list
    start = (struct node*)malloc(sizeof(struct node));
    cout << "Enter data in sorted order (0 to stop): ";
    cin >> start->info;
    start->next = NULL;
    q = start;

    if (start->info == 0) {
        free(start);
        start = NULL;
    } else {
        while (true) {
            temp = (struct node*)malloc(sizeof(struct node));
            cout << "Enter data in sorted order (0 to stop): ";
            cin >> temp->info;
            if (temp->info == 0) {
                free(temp);
                break;
            }
            temp->next = NULL;
            q->next = temp;
            q = temp;
        }
    }

    // Insertion in sorted list
    cout << "Enter item to insert: ";
    cin >> item;

    newNode = (struct node*)malloc(sizeof(struct node));
    newNode->info = item;
    newNode->next = NULL;

    if (start == NULL || item < start->info) {
        newNode->next = start;
        start = newNode;
    } else {
        p = start;
        while (p->next != NULL && p->next->info < item) {
            p = p->next;
        }
        newNode->next = p->next;
        p->next = newNode;
    }

    cout << "Updated Sorted List: ";
    temp = start;
    while (temp != NULL) {
        cout << temp->info << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
    return 0;
}

