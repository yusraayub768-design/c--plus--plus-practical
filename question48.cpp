

#include <iostream>
using namespace std;

struct Node
{
    int data;
    int refCount;
    Node* next;
};

// Create New Node
Node* createNode(int value)
{
    Node* newNode = new Node();

    newNode->data = value;
    newNode->refCount = 1;
    newNode->next = NULL;

    cout << "Node Created: " << value
         << " | Address: " << newNode
         << " | RefCount = " << newNode->refCount << endl;

    return newNode;
}

// Add Reference
void addReference(Node* node)
{
    if (node != NULL)
    {
        node->refCount++;

        cout << "Reference Added: " << node->data
             << " | RefCount = " << node->refCount << endl;
    }
}

// Remove Reference
void removeReference(Node* &node)
{
    if (node != NULL)
    {
        node->refCount--;

        cout << "Reference Removed: " << node->data
             << " | RefCount = " << node->refCount << endl;

        if (node->refCount == 0)
        {
            cout << "Garbage Collected / Freed: " << node->data
                 << " | Address: " << node << endl;

            delete node;
            node = NULL;

            cout << "Memory Block Freed Successfully" << endl;
        }
    }
}

int main()
{
    cout << "--- Garbage Collection / Reference Counting ---" << endl;

    // Create two nodes
    Node* node1 = createNode(10);
    Node* node2 = createNode(20);

    // Add reference
    cout << "\n--- Adding Reference to node1 ---" << endl;

    addReference(node1);

    // Remove references from node1
    cout << "\n--- Removing References from node1 ---" << endl;

    removeReference(node1);
    removeReference(node1);

    // Remove reference from node2
    cout << "\n--- Removing Reference from node2 ---" << endl;

    removeReference(node2);

    cout << "\nAll Unreferenced Blocks Freed." << endl;

    return 0;
}
