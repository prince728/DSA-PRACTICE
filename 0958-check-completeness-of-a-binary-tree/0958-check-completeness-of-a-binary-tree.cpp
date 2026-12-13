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
            return 0;
        return 1 + max(getHeight(root->left), getHeight(root->right));
    }

    bool isCompleteTree(TreeNode* root) {
        int h = getHeight(root);
        bool check = 0;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();
            while (n--) {
                TreeNode* node = q.front();
                q.pop();

                if (!node->left)
                    check = 1;
                if (check && node->left)
                    return 0;

                if (node->left)
                    q.push(node->left);

                if (!node->right)
                    check = 1;
                if (check && node->right)
                    return 0;

                if (node->right)
                q.push(node->right);
            }
        }

        return 1;
    }
};