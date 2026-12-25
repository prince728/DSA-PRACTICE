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
    unordered_map<int, int> mp;

    TreeNode* construct(vector<int>& preorder, int& index, int postLimit) {
        if (index >= preorder.size())
            return nullptr;

        int currIndex = mp[preorder[index]];

        if (postLimit < currIndex)
            return nullptr;

        TreeNode* node = new TreeNode(preorder[index]);
        index++;

        node->left = construct(preorder, index, currIndex);
        node->right = construct(preorder, index, currIndex);

        return node;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder,
                                   vector<int>& postorder) {

        for (int i = 0; i < postorder.size(); i++) {
            mp[postorder[i]] = i;
        }
        int index = 0;

        return construct(preorder, index, postorder.size() - 1);
    }
};