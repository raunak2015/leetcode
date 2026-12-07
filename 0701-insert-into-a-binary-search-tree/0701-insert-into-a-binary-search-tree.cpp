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
    TreeNode* BTS(TreeNode* root, int data){
        if(root == NULL){
            return new TreeNode(data);
        }

        if(data<root->val){
            root->left = BTS(root->left, data);
        }
        else if(data>root->val){
            root->right = BTS(root->right, data);
        }
        return root;
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        return BTS(root, val);
    }
};