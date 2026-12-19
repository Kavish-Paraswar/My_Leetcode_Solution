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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* temp = new TreeNode(val);
        if (!root)
            return temp;

        TreeNode *ptr = root, *prev = nullptr;

        while (ptr != nullptr) {
            if (ptr->val > val) {
                prev = ptr;
                ptr = ptr->left;
            } else {
                prev = ptr;
                ptr = ptr->right;
            }
        }

        if (prev->val >= val) {
            prev->left = temp;
        } else {
            prev->right = temp;
        }

        return root;
    }
};