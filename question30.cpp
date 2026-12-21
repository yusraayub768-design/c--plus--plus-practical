#include <iostream>
using namespace std;

// Dynamic Node (Linked List Representation)
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create new node
Node* newNode(int value) {
    Node* temp = new Node();
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Function to display Leaf Nodes
void printLeaf(Node* root) {
    if (root == NULL)
        return;
    if (root->left == NULL && root->right == NULL) {
        cout << root->data << " ";
    } else {
        printLeaf(root->left);
        printLeaf(root->right);
    }
}

int main() {
    // Creating Binary Tree
    Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    cout << "Root Node: " << root->data << endl;

    cout << "Leaf Nodes: ";
    printLeaf(root);
    cout << endl;

    return 0;
}

