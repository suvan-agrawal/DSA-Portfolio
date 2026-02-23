/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
// In this question the tree should be height balanced tree
/*  
Height-Balanced
A height-balanced binary tree is a binary tree in which the depth of the two subtrees of every node never differs by more than one*/
// Approach: we will do a postorder traversal and check for every node if the difference of height of left and right subtree is more than 1 or not

class Solution {
public:
    int height(TreeNode* root){
        if(root==nullptr) return 0;
        int left = height(root->left);
        if(left==-1) return -1;
        int right = height(root->right);
        if(right==-1) return -1;
        if(abs(left-right)>1) return -1;
        return 1+max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        return height(root)!= -1;
    }
};