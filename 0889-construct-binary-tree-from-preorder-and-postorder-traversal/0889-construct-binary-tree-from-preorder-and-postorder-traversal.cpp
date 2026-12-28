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
    int preIdx = 0;
    int postIdx = 0;

    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        // 1. Create the current node from preorder
        TreeNode* root = new TreeNode(preorder[preIdx]);
        preIdx++;

        // 2. If root doesn't match postorder[postIdx] , build the left subtree
        if(root->val != postorder[postIdx]) {
            root->left = constructFromPrePost(preorder , postorder);
        }

        // 3. If root still doesn't match postorder[postIdx] , build the right subtree
        if(root->val != postorder[postIdx]) {
            root->right = constructFromPrePost(preorder , postorder);
        }

        // 4. Both subtrees are done , move postIdx forward and return
        postIdx++;
        
        return root;
    }
};