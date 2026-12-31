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
    bool isLeaf(TreeNode* r){
        return r!=NULL&& r->left==NULL && r->right==NULL;
    }
    void allPathSum(TreeNode* root, int k, vector<int>& path,vector<vector<int>>&all) {
        if (root == NULL) return;
        path.push_back(root->val);
        k = k - root->val;
        if (isLeaf(root) && k == 0) {
            all.push_back(path);
        }
        allPathSum(root->left, k, path, all);
        allPathSum(root->right, k, path, all);
        path.pop_back();
        
    }

    vector<vector<int>> pathSum(TreeNode* root, int k) {
        vector<int>path;
        vector<vector<int>>all;
        allPathSum(root,k,path,all);
        return all;
    }
};