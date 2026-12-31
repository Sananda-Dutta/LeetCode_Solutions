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
    bool isLeaf(TreeNode* N ){
        return N!=NULL && N->left==NULL && N->right==NULL;
    }
    bool hasPathSum(TreeNode* root, int k) {
       if(root==NULL) return false;
        k=k-root->val;
        if(isLeaf(root)) return k==0;
        return hasPathSum(root->left,k)||hasPathSum(root->right,k);
    }
};