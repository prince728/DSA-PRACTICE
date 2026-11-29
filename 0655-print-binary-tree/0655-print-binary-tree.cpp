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
class Solution {
public:
    int getHeight(TreeNode* root) {
        if (!root)
            return -1;
        return 1 + max(getHeight(root->left), getHeight(root->right));
    }

    void dfs(TreeNode* root, vector<vector<string>>& ans, int r, int c,
             int height) {
        if (!root)
            return;
        ans[r][c] = to_string(root->val);
        if (r < height) {
            int offset = 1 << (height - r - 1);
            dfs(root->left, ans, r + 1, c - offset, height);
            dfs(root->right, ans, r + 1, c + offset, height);
        }
    }

    vector<vector<string>> printTree(TreeNode* root) {
        int height = getHeight(root);
        int m = height + 1;
        int n = (1 << (height + 1)) - 1;
        vector<vector<string>> ans(m, vector<string>(n, ""));

        dfs(root, ans, 0, (n - 1) / 2, height);

        return ans;
    }
};