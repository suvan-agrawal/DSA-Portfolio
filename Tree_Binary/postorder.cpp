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
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        if (root == nullptr) return {};
        vector<int> ans;
        vector<int> ans1 = postorderTraversal(root->left);
        ans.insert(ans.end() , ans1.begin() , ans1.end());
        vector<int> ans2 = postorderTraversal(root->right);
        ans.insert(ans.end() , ans2.begin() , ans2.end());
        ans.push_back(root->val);
        return ans;
    }
};