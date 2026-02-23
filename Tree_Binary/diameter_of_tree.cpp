/**
 * PROBLEM: Diameter of Binary Tree
 *
 * The diameter of a binary tree is defined as the length of the longest path
 * between any two nodes in the tree. This path:
 *   - does NOT necessarily pass through the root
 *   - is measured by the number of edges between two nodes
 *
 * KEY IDEA:
 * ----------
 * The diameter at any node is:
 *     height(left subtree) + height(right subtree)
 *
 * To compute the diameter efficiently, we use a single DFS traversal.
 *
 * STRATEGY:
 * ----------
 * 1. Use a helper function `height()` that:
 *    - returns the height of the subtree rooted at the current node
 *    - updates the global maximum diameter while computing heights
 *
 * 2. At each node:
 *    - recursively compute the height of the left subtree
 *    - recursively compute the height of the right subtree
 *    - calculate the diameter passing through this node as:
 *          leftHeight + rightHeight
 *    - update the global diameter if this value is larger
 *
 * 3. Return the height of the current subtree:
 *        1 + max(leftHeight, rightHeight)
 *
 * WHY THIS WORKS:
 * ---------------
 * - Every node is visited exactly once → O(n) time complexity
 * - Height and diameter are computed together in one DFS
 * - A class-level variable stores the maximum diameter found so far
 *
 * EDGE CASES:
 * -----------
 * - If the tree is empty, the diameter is 0
 * - A single-node tree also has diameter 0
 *
 * COMPLEXITY:
 * -----------
 * Time  : O(n)  → n is the number of nodes
 * Space : O(h)  → h is the height of the tree (recursion stack)
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right)
 *         : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    // Stores the maximum diameter found during DFS traversal
    int maxDiameter = 0;

    // Helper function to compute the height of the tree
    int height(TreeNode* root) {
        // Base case: empty tree has height 0
        if (root == nullptr) return 0;

        // Recursively get heights of left and right subtrees
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);

        // Update diameter at the current node
        // Diameter through this node = leftHeight + rightHeight
        maxDiameter = max(maxDiameter, leftHeight + rightHeight);

        // Return height of the current subtree
        return 1 + max(leftHeight, rightHeight);
    }

    // Main function called by LeetCode
    int diameterOfBinaryTree(TreeNode* root) {
        // Start DFS traversal to compute height and diameter
        height(root);

        // Return the maximum diameter found
        return maxDiameter;
    }
};
