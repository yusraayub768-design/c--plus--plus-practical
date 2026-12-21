#include <iostream>
#include <cstdlib>
using namespace std;

struct node {
    int data;
    struct node* next;
};

int main() {
    struct node *start = NULL, *p = NULL, *q = NULL, *temp = NULL;
    int item;

    // Create linked list
    start = (struct node*)malloc(sizeof(struct node));
    cout << "Enter data (0 to stop): ";
    cin >> start->data;
    start->next = NULL;
    q = start;

    if (start->data == 0) {
        free(start);
        cout << "List is empty" << endl;
        return 0;
    }

    while (true) {
        temp = (struct node*)malloc(sizeof(struct node));
        cout << "Enter data (0 to stop): ";
        cin >> temp->data;
        if (temp->data == 0) {
            free(temp);
            break;
        }
        temp->next = NULL;
        q->next = temp;
        q = temp;
    }

    // Deletion
    cout << "Enter item to delete: ";
    cin >> item;

    p = q = start;
    while (q != NULL) {
        if (q->data == item) {
            if (q == start) {
                start = start->next;
            } else {
                p->next = q->next;
            }
            free(q);
            cout << "Item Deleted: " << item << endl;

            cout << "Updated List: ";
            temp = start;
            while (temp != NULL) {
                cout << temp->data << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
            return 0;
        }
        p = q;
        q = q->next;
    }

    cout << "Item Not Found: " << item << endl;
    return 0;
}

