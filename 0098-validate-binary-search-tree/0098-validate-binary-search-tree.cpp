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
    bool BST(TreeNode* root, long long min, long long max) {
        if (root == NULL) {
            return true;
        }
        if (min >= root->val) {
            return false;
        }
        if (max <= root->val) {
            return false;
        }
        return BST(root->left, min, root->val) && BST(root->right, root->val, max);
    }
    bool isValidBST(TreeNode* root) { return BST(root, LONG_MIN, LONG_MAX); }
};