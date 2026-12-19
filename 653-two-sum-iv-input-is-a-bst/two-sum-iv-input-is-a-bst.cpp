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
    bool flag = false;
    unordered_map<int, bool> m;

    void helper(TreeNode* root, int k) {
        if (!root || flag)
            return;

        if (m.find(k - root->val) != m.end()) {
            flag = true;
            return;
        } else {
            m[root->val] = true;
        }

        helper(root->left, k);
        helper(root->right, k);
    }
    bool findTarget(TreeNode* root, int k) {
        m.clear();
        helper(root, k);

        return flag;
    }
};