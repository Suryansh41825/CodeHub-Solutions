/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/


class Solution {
  public:
    int kthSmallest(Node* root, int k) {

        stack<Node*> st;
        Node* curr = root;

        while (curr != NULL || !st.empty()) {

            // Go to the leftmost node
            while (curr != NULL) {
                st.push(curr);
                curr = curr->left;
            }

            // Process the node
            curr = st.top();
            st.pop();

            k--;

            if (k == 0) {
                return curr->data;
            }

            // Move to the right subtree
            curr = curr->right;
        }

        return -1;
    }
};


// Platform: GeeksforGeeks
// Problem: k-th Smallest in BST
// URL: https://www.geeksforgeeks.org/problems/find-k-th-smallest-element-in-bst/1
// Language: C++
// Submitted (UTC): 2026-12-17T18:25:10.415Z
