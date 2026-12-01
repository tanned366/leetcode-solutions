
class Solution {
public:
    int solve(TreeNode* root, int sum) {
        if (root == nullptr)
            return 0;

        sum = sum * 10 + root->val;

        if (root->left == nullptr && root->right == nullptr)
            return sum;

        return solve(root->left, sum) +
               solve(root->right, sum);
    }

    int sumNumbers(TreeNode* root) {
        return solve(root, 0);
    }
};
