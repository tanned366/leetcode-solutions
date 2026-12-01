
class Solution {
public:
    vector<int> ans;

    void dfs(int curr, int n) {
        if (curr > n)
            return;

        ans.push_back(curr);

        for (int i = 0; i <= 9; i++) {
            if (curr * 10 + i > n)
                break;

            dfs(curr * 10 + i, n);
        }
    }

    vector<int> lexicalOrder(int n) {
        for (int i = 1; i <= 9; i++) {
            dfs(i, n);
        }

        return ans;
    }
};
