#include <iostream>
using namespace std;
// Here i have used a simple Node structure as we have used in linked lists but now is for the tree  
struct Node {
    // it is storing te intial value of the Node which has two pointers denoting the left_child and right child of the parent tree
    int data;
    Node* left_child;
    Node* right_child;
    // constructor for new node as e want to make it dynamically so that program run whenever we want
    Node(int value) {
        data = value;
        // Initially i set the childs as a having no vlaue
        left_child = NULL;
        right_child = NULL;
    }
};

// Inserting initial values to our binary search tree
Node* insertNode(Node* parent_tree, int value) {

    // So basically here is the advantage of making the dunamic memory allocation whenever tree empty it again start from new Node
    if (parent_tree == NULL) {
        return new Node(value);
    }

    if (value == parent_tree->data) {
        cout << "Value already exist!" << endl;
        return parent_tree;
    }

    // Here is Binary search tree concept used as we know that the left child node should have a smaller vale than parent tree
    if (value < parent_tree->data) {
        parent_tree->left_child = insertNode(parent_tree->left_child, value);
    }
    // Here is checking for larger value from parent tree in Binary search tree
    else {
        parent_tree->right_child = insertNode(parent_tree->right_child, value);
    }
    return parent_tree;
}
// Tree traverls :
//  Inorder tree from left to parent tree and parent tree to right using some recursion at the starting  
void inorder(Node* parent_tree) {
    if (parent_tree == NULL)
    {
        return;
    }
    inorder(parent_tree->left_child);
    cout << parent_tree->data << " ";
    inorder(parent_tree->right_child);
}
//  here preorder tree from parent tree to left  and then to right  
void preorder(Node* parent_tree) {
    if (parent_tree == NULL) {
        return;
    }
    cout << parent_tree->data << " ";
    preorder(parent_tree->left_child);
    preorder(parent_tree->right_child);
}
//  here postorder tree from left to right  and right to parent tree
void postorder(Node* parent_tree) {
    if (parent_tree == NULL) {
        return;
    }
    postorder(parent_tree->left_child);
    postorder(parent_tree->right_child);
    cout << parent_tree->data << " ";
}
int main() {
    // initially parent tree is empty haveing no value in it
    Node* parent_tree = NULL;
    int choice, value;
    do {
        cout << " Menu " << endl;
        cout << "1. Insert node" << endl;
        cout << "2. Inorder Traversal" << endl;
        cout << "3. Preorder Traversal" << endl;
        cout << "4. Postorder Traversal" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1: {
            cout << "Enter value to insert: ";
            cin >> value;
            parent_tree = insertNode(parent_tree, value);
            break;
        }
        case 2: {
            if (parent_tree == NULL) {
                cout << "Empty Tree!" << endl;
            }
            else {
                cout << "Inorder Tree: ";
                inorder(parent_tree);
                cout << endl;
            }
            break;
        }
        case 3: {
            if (parent_tree == NULL) {
                cout << "Empty Tree!" << endl;
            }
            else {
                cout << "Preorder Tree: ";
                preorder(parent_tree);
                cout << endl;
            }
            break;
        }
        case 4: {
            if (parent_tree == NULL) {
                cout << "Empty Tree!" << endl;
            }
            else {
                cout << "Postorder Tree: ";
                postorder(parent_tree);
                cout << endl;
            }
            break;
        }
        case 5: {
            cout << "Exit" << endl;
            break;
        }
        default: {
            cout << "Invalid choice!" << endl;
        }
        }
    } while (choice != 5);

    return 0;
}