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
    // Helper : counts paths starting specifically at 'root' using remainingSum
    int countPaths(TreeNode* root , long long remainingSum) {
        if(root == NULL) return 0;

        int count = 0;
        if(remainingSum == root->val) {
            count ++;  // Found a valid path ending at this node
        }

        // Keep going downward ( do not return early )
        count += countPaths(root->left , remainingSum - root->val);
        count += countPaths(root->right , remainingSum - root->val);

        return count;
    }

    // Main Function : tries every node in the tree as a starting point
    int pathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return 0;

        return countPaths(root , targetSum) + pathSum(root->left , targetSum) + pathSum(root->right , targetSum);
    }
};