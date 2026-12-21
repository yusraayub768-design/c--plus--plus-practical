#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* newNode(int value) {
    Node* temp = new Node();
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Insert key in BST
Node* insert(Node* root, int key) {
    if (root == NULL)
        return newNode(key);
    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data)
        root->right = insert(root->right, key);
    return root;
}

// Search key in BST
bool search(Node* root, int key) {
    if (root == NULL)
        return false;
    if (key == root->data)
        return true;
    else if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

int main() {
    Node* root = NULL;
    int n;
    cout << "Enter number of keys: ";
    cin >> n;

    cout << "Enter " << n << " keys: ";
    for (int i = 0; i < n; i++) {
        int key;
        cin >> key;
        root = insert(root, key);
    }

    int searchKey;
    cout << "Enter key to search: ";
    cin >> searchKey;

    if (search(root, searchKey))
        cout << searchKey << " is FOUND in BST." << endl;
    else
        cout << searchKey << " is NOT FOUND in BST." << endl;

    return 0;
}

