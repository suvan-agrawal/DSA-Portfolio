/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
// Given the root of a binary tree, calculate the vertical order traversal of the binary tree.
// For each node at position (row, col), its left and right children will be at positions (row + 1, col - 1) and (row + 1, col + 1) respectively. The root of the tree is at (0, 0).
// The vertical order traversal of a binary tree is a list of top-to-bottom orderings for each column index starting from the leftmost column and ending on the rightmost column. There may be multiple nodes in the same row and same column. In such a case, sort these nodes by their values.
// Return the vertical order traversal of the binary tree.
Input: root = [3,9,20,null,null,15,7]
Output: [[9],[3,15],[20],[7]]
Explanation:
Column -1: Only node 9 is in this column.
Column 0: Nodes 3 and 15 are in this column in that order from top to bottom.
Column 1: Only node 20 is in this column.
Column 2: Only node 7 is in this column.
 
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> result;
        map<int, map<int, multiset<int>>> nodes;
        queue<tuple<TreeNode*, int, int>> q;
        
        if (!root) return result;
        q.push({root,0,0});
        while (!q.empty()) {
            auto [node, row, col] = q.front();
            q.pop();

            // store in map
            nodes[col][row].insert(node->val);

            // push left child
            if (node->left) {
                q.push({node->left, row + 1, col - 1});
            }

            // push right child
            if (node->right) {
                q.push({node->right, row + 1, col + 1});
            }
        }
        // now building the result map
        for (auto& colPair : nodes) {
            vector<int> column;

            for (auto& rowPair : colPair.second) {
                column.insert(column.end(), rowPair.second.begin(),
                              rowPair.second.end());
            }

            result.push_back(column);
        }
        return result;
    }
};
// Time Complexity: O(N log N) where N is the number of nodes in the binary tree. This is because we are using a map to store the nodes based on their column and row, which takes O(log N) time for each insertion. Additionally, we are sorting the nodes in the same row and column, which also takes O(N log N) time in the worst case.
// Space Complexity: O(N) where N is the number of nodes in the binary tree.
