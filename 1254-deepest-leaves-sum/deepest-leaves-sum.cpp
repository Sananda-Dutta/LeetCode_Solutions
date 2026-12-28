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
    int deepestLeavesSums(TreeNode* root, int depth, int& bestDepth, int& sum) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) {

        if (depth > bestDepth) {
            bestDepth = depth;
            sum = root->val;  
        }
        else if (depth == bestDepth) {
            sum += root->val; 
        }
    }

    deepestLeavesSums(root->left, depth + 1, bestDepth, sum);
    deepestLeavesSums(root->right, depth + 1, bestDepth, sum);

    return sum;
}
    int deepestLeavesSum(TreeNode* root) {
        int depth=0,bestDepth=0,sum=0;
        return deepestLeavesSums(root,depth,bestDepth,sum);
    }
};