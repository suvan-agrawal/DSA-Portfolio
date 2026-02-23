class Solution {
public:
    vector<int> bottomView(TreeNode* root) {
        vector<int> result;
        if (root == nullptr) return result;

        // horizontal distance -> node value
        map<int, int> mpp;

        // queue stores (node, horizontal distance)
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});

        while (!q.empty()) {
            auto it = q.front();
            q.pop();

            TreeNode* node = it.first;
            int hd = it.second;

            // overwrite value for bottom view
            mpp[hd] = node->data;

            if (node->left) {
                q.push({node->left, hd - 1});
            }

            if (node->right) {
                q.push({node->right, hd + 1});
            }
        }

        // extract values in sorted order of horizontal distance
        for (auto it : mpp) {
            result.push_back(it.second);
        }

        return result;
    }
};