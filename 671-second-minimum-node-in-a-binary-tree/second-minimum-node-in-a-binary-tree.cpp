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
    int findSecondMinimumValue(TreeNode* root) {
        int mini = root->val;
        long long second = LLONG_MAX;

        solve(root, mini, second);

        if (second == LLONG_MAX)
            return -1;

        return second;
    }
    void solve(TreeNode* root, int mini, long long &second) {
        if (root == NULL)
            return;

        if (root->val > mini) {
            second = min(second, (long long)root->val);
            return;
        }

        solve(root->left, mini, second);
        solve(root->right, mini, second);
    }
};