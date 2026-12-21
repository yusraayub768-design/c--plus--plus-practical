#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int info;
    struct node* next;
};

int main() {
    struct node *head = NULL, *q = NULL, *p = NULL;
    int target;

    // Create linked list
    head = (struct node*)malloc(sizeof(struct node));
    cout << "Enter data (0 to stop): ";
    cin >> head->info;
    head->next = NULL;
    q = head;

    if (head->info == 0) {
        free(head);
        cout << "List is empty" << endl;
        return 0;
    }

    while (true) {
        p = (struct node*)malloc(sizeof(struct node));
        cout << "Enter data (0 to stop): ";
        cin >> p->info;
        if (p->info == 0) {
            free(p);
            break;
        }
        p->next = NULL;
        q->next = p;
        q = p;
    }

    // Searching
    cout << "Enter item to search: ";
    cin >> target;

    q = head;
    while (q != NULL) {
        if (q->info == target) {
            cout << "Item Found: " << target << endl;
            return 0;
        }
        q = q->next;
    }

    cout << "Item Not Found: " << target << endl;
    return 0;
}

