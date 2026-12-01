
class Solution {
public:
    vector<vector<string>> ans;

    bool isPalindrome(string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right])
                return false;

            left++;
            right--;
        }

        return true;
    }

    void solve(string& s, int start, vector<string>& current) {
        if (start == s.size()) {
            ans.push_back(current);
            return;
        }

        for (int i = start; i < s.size(); i++) {
            if (isPalindrome(s, start, i)) {
                current.push_back(s.substr(start, i - start + 1));

                solve(s, i + 1, current);

                current.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> current;
        solve(s, 0, current);
        return ans;
    }
};
