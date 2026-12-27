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
    int maxLevelSum(TreeNode* root) {
        if(root==NULL) return 0;
        queue<TreeNode*>q;
        q.push(root);
        int max_sum_level=INT_MIN;
        int ans=0;
        int count=0;
        while(!q.empty()){
            int n=q.size();
            int level_sum=0;
            count++;
            for(int i=0;i<n;i++){
                TreeNode* curr=q.front();
                q.pop();
                level_sum+=curr->val;
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
            if(max_sum_level<level_sum){
                max_sum_level=level_sum;
                ans=count;
            }
        }
        return ans;
    }
};