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
    int widthOfBinaryTree(TreeNode* root) {
       if(root==NULL) return 0;
       queue<pair<TreeNode*,unsigned long long>>q;
       q.push({root,0});
       unsigned long long ans=0;
       while(!q.empty()){
        int n=q.size();
        unsigned long long mini=q.front().second;
        unsigned long long first,last;
        for(int i=0;i<n;i++){
            auto p=q.front();
            q.pop();

            TreeNode* curr=p.first;
            unsigned long long idx=p.second-mini;

            if(i==0) first=idx;
            if(i==n-1) last=idx;

            if(curr->left){
                q.push({curr->left,2*idx+1});
            }
            if(curr->right){
                q.push({curr->right,2*idx+2});
            }

        }
        ans=max(ans,last-first+1);
       } 
       return (int)ans;
    }
};