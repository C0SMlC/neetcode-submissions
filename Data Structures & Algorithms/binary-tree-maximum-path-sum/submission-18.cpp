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
    int findMaxPathSum(TreeNode* root, int& ans){
        if(!root) return -1;

        int leftSideSum = max(findMaxPathSum(root->left, ans), 0);
        int rightSideSum = max(findMaxPathSum(root->right, ans), 0);

        ans = max(ans, leftSideSum + rightSideSum + root->val);

        return max(leftSideSum + root->val, rightSideSum + root->val);
    }

    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        findMaxPathSum(root, ans);

        return ans;
    }
};
