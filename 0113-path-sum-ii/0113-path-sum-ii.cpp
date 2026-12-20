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
    void findPaths(TreeNode* root , int remainingSum , vector<int>& path , vector<vector<int>>& ans) {
        if(root == NULL) return;

        //1. Choose : add current node to path
        path.push_back(root->val);

        //2. Check leaf condition : both children NULL and remainingSum matches root->val
        if(root->left == NULL && root->right == NULL && remainingSum == root->val) {
            ans.push_back(path);
        } else {
            //3. Explore left and right subtree
            findPaths(root->left , remainingSum - root->val , path , ans);
            findPaths(root->right , remainingSum - root->val , path , ans);
        }

        //4. Unchoose(Backtrack) : remove current node before returning to parent
        path.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> path;
        findPaths(root , targetSum , path , ans);
        return ans;
    }
};