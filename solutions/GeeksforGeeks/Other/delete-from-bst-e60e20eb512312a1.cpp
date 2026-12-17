/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:

    Node* delNode(Node* root, int X) {

        if (root == NULL) {
            return NULL;
        }

        if (X < root->data) {
            root->left = delNode(root->left, X);
        }

        else if (X > root->data) {
            root->right = delNode(root->right, X);
        }

        else {
            // Case 1: No left child
            if (root->left == NULL) {
                Node* temp = root->right;
                delete root;
                return temp;
            }

            // Case 2: No right child
            if (root->right == NULL) {
                Node* temp = root->left;
                delete root;
                return temp;
            }

            // Case 3: Both children exist

            Node* temp = root->right;

            while (temp->left != NULL) {
                temp = temp->left;
            }

            root->data = temp->data;

            root->right = delNode(root->right, temp->data);
        }

        return root;
    }
};


// Platform: GeeksforGeeks
// Problem: Delete from BST
// URL: https://www.geeksforgeeks.org/problems/delete-a-node-from-bst/1
// Language: C++
// Submitted (UTC): 2026-12-17T18:28:40.904Z
