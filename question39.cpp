#include <iostream>
using namespace std;
#define M 3
struct node {
    int count;              // number of keys in node
    int keys[M - 1];        // max 2 keys
    node *child[M];         // max 3 children
};
node* newNode(int key) {
    node *p = new node;
    p->count = 1;
    p->keys[0] = key;
    for (int i = 0; i < M; i++) p->child[i] = NULL;
    return p;
}
node* insert(node *root, int key) {
    if (root == NULL) return newNode(key);
 
    for (int i = 0; i < root->count; i++)
        if (root->keys[i] == key) return root;      // duplicate
 
    if (root->count < M - 1) {                       // space in node
        int i = root->count - 1;
        while (i >= 0 && root->keys[i] > key) {      // keep keys sorted
            root->keys[i + 1] = root->keys[i];
            i--;
        }
        root->keys[i + 1] = key;
        root->count++;
    } else {                                         // node full -> go to child
        int i = 0;
        while (i < root->count && key > root->keys[i]) i++;
        root->child[i] = insert(root->child[i], key);
    }
    return root;
}
bool search(node *root, int key) {
    while (root != NULL) {
        int i = 0;
        while (i < root->count && key > root->keys[i]) i++;
        if (i < root->count && key == root->keys[i]) return true;
        root = root->child[i];
    }
    return false;
}
void display(node *root, int level) {
    if (root == NULL) return;
    for (int i = 0; i < level; i++) cout << "    ";
    cout << "[";
    for (int i = 0; i < root->count; i++)
        cout << root->keys[i] << (i < root->count - 1 ? ", " : "");
    cout << "]" << endl;
    for (int i = 0; i <= root->count; i++) display(root->child[i], level + 1);
}
int main() {
    node *root = NULL;
    int n, key;
    cout << "How many keys: ";
    cin >> n;
    cout << "Enter " << n << " keys: ";
    for (int i = 0; i < n; i++) { cin >> key; root = insert(root, key); }
    cout << "\nM-Way Tree (each line is a node, indent = level):" << endl;
    display(root, 0);
    cout << "\nEnter key to search: ";
    cin >> key;
    if (search(root, key)) cout << key << " found in the tree." << endl;
    else cout << key << " not found in the tree." << endl;
    return 0;
}

