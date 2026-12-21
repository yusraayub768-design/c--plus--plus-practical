#include <iostream>
using namespace std;
struct node {
    int data;
    node *left, *right;
};
node* newNode(int x) {
    node *p = new node;
    p->data = x;
    p->left = p->right = NULL;
    return p;
} 
void preorder(node *r) {      // N L R
    if (r == NULL) return;
    cout << r->data << " ";
    preorder(r->left);
    preorder(r->right);
}
void inorder(node *r) {       // L N R
    if (r == NULL) return;
    inorder(r->left);
    cout << r->data << " ";
    inorder(r->right);
}
void postorder(node *r) {     // L R N
    if (r == NULL) return;
    postorder(r->left);
    postorder(r->right);
    cout << r->data << " ";
}
int main() {
    /*        1
            /   \
           2     3
          / \   / \
         4   5 6   7      */
    node *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    root->right->left = newNode(6);
    root->right->right = newNode(7);
    cout << "Pre-order  (NLR): "; preorder(root);  cout << endl;
    cout << "In-order   (LNR): "; inorder(root);   cout << endl;
    cout << "Post-order (LRN): "; postorder(root); cout << endl;
    return 0;
}

