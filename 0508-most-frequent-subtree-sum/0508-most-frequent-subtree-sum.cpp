
class Solution {
public:
    unordered_map<int, int> freq;
    int maxFreq = 0;

    int dfs(TreeNode* root) {
        if (root == nullptr)
            return 0;

        int sum = root->val + dfs(root->left) + dfs(root->right);

        freq[sum]++;
        maxFreq = max(maxFreq, freq[sum]);

        return sum;
    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);

        vector<int> ans;

        for (auto& p : freq) {
            if (p.second == maxFreq)
                ans.push_back(p.first);
        }

        return ans;
    }
};
