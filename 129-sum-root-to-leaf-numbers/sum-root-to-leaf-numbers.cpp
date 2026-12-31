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
        return r!=NULL && r->left==NULL && r->right==NULL;
    }
    void getPaths(TreeNode* root, vector<int>&path,vector<vector<int>>&all){
        if(root==NULL) return ;
        path.push_back(root->val);
        if(isLeaf(root)) all.push_back(path);
        getPaths(root->left,path,all);
        getPaths(root->right,path,all);
        path.pop_back();
    }
    vector<vector<int>> getPathsAll(TreeNode* root){
        vector<int>path;
        vector<vector<int>>all;
        getPaths(root,path,all);
        return all;
    }
    int sumNumbers(TreeNode* root) {
        int ans=0;
        vector<vector<int>>all=getPathsAll(root); 
        for(int i=0;i<all.size();i++){
            string s;
            for(int j=0;j<all[i].size();j++){
                s+=(all[i][j]+'0');
            }
            int n=stoi(s);
            ans+=n;
       }
       return ans;
    }
};