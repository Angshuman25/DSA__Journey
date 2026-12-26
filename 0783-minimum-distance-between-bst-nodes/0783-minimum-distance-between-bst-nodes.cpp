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
    TreeNode* prev = NULL;

    int minDiffInBST(TreeNode* root) {
        if(root == NULL) {
            return INT_MAX;   // Base Case
        }

        int ans = INT_MAX;

        if(root->left != NULL) {
            int leftMin = minDiffInBST(root->left);   // Left Subtree
            ans = min(ans , leftMin);
        }

        if(prev != NULL) {
            ans = min(ans , root->val - prev->val);    // Root
        }
        prev = root;

        if(root->right != NULL) {
            int rightMin = minDiffInBST(root->right);   // Right Subtree
            ans = min(ans , rightMin);
        }

        return ans;
    }
};