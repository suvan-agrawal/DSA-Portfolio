#include <bits/stdc++.h>
using namespace std;

/*
    Definition of Binary Tree Node
*/
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

class Solution {
private:
    /*
        Function to check whether a node is a leaf node
        A leaf node has no left and right child
    */
    bool isLeaf(Node* node) {
        return (node->left == NULL && node->right == NULL);
    }

    /*
        Adds all the nodes on the LEFT boundary of the tree
        (excluding leaf nodes)
    */
    void addLeftBoundary(Node* root, vector<int>& res) {
        Node* cur = root->left;

        while (cur) {
            // Add node only if it is NOT a leaf
            if (!isLeaf(cur))
                res.push_back(cur->data);

            // Prefer left child, otherwise go right
            if (cur->left)
                cur = cur->left;
            else
                cur = cur->right;
        }
    }

    /*
        Adds all the nodes on the RIGHT boundary of the tree
        (excluding leaf nodes)
        Stored temporarily and later added in reverse order
    */
    void addRightBoundary(Node* root, vector<int>& res) {
        Node* cur = root->right;
        vector<int> tmp;

        while (cur) {
            // Add node only if it is NOT a leaf
            if (!isLeaf(cur))
                tmp.push_back(cur->data);

            // Prefer right child, otherwise go left
            if (cur->right)
                cur = cur->right;
            else
                cur = cur->left;
        }

        // Add right boundary in reverse order
        for (int i = tmp.size() - 1; i >= 0; i--) {
            res.push_back(tmp[i]);
        }
    }

    /*
        Adds all LEAF nodes using DFS traversal
        Leaves are added from left to right
    */
    void addLeaves(Node* root, vector<int>& res) {
        // If current node is a leaf, add it
        if (isLeaf(root)) {
            res.push_back(root->data);
            return;
        }

        // Recur for left subtree
        if (root->left)
            addLeaves(root->left, res);

        // Recur for right subtree
        if (root->right)
            addLeaves(root->right, res);
    }

public:
    /*
        Main function to return boundary traversal of binary tree
        Order:
        1. Root node
        2. Left boundary (top-down)
        3. Leaf nodes (left to right)
        4. Right boundary (bottom-up)
    */
    vector<int> printBoundary(Node* root) {
        vector<int> res;

        // If tree is empty
        if (!root)
            return res;

        // Add root if it is not a leaf
        if (!isLeaf(root))
            res.push_back(root->data);

        // Add left boundary
        addLeftBoundary(root, res);

        // Add all leaf nodes
        addLeaves(root, res);

        // Add right boundary
        addRightBoundary(root, res);

        return res;
    }
};
