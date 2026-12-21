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
    bool hasPathSum(TreeNode* root, int remainingSum) {
        if(root == NULL) return false;

        // Check leaf condition : Both children NULL and remainingSum matches root->val
        if(root->left == NULL && root->right == NULL && remainingSum == root->val) {
            return true;
        }

        // Explore left and right subtrees : return true if either branch succeeds
        return hasPathSum(root->left , remainingSum - root->val) || hasPathSum(root->right , remainingSum - root->val);
    }
};