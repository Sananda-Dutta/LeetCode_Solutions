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
    int height(TreeNode* root){
        if(root==NULL) return 0;
        return 1+max(height(root->left),height(root->right));
    }
    int diameterHelper(TreeNode* root, int& best) {
        if (root == NULL) return 0;
        int leftH  = diameterHelper(root->left, best);
        int rightH = diameterHelper(root->right, best);
        best = max(best, leftH + rightH);   
        return 1 + max(leftH, rightH);         
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int best = 0;
        diameterHelper(root, best);
        return best;
    }
};