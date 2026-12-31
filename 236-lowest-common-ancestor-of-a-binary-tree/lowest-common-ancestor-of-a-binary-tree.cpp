/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL|| root==p||root==q) return root;
        TreeNode* NodeA=lowestCommonAncestor(root->left,p,q);
        TreeNode* NodeB=lowestCommonAncestor(root->right,p,q);
        if(NodeA!=NULL && NodeB!=NULL) return root;
        return (NodeA!=NULL)? NodeA:NodeB;
    }
};