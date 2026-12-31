class Solution {
public:
 vector<vector<int>> ans;
    vector<int> v;
    void solve(int s, int k, int n) {
        if (v.size() == k) {
            if (n == 0) ans.push_back(v);
            return;
        }

        for (int i = s; i <= 9; i++) {
            if (i > n) break;

            v.push_back(i);
            solve(i + 1, k, n - i);
            v.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
         solve(1, k, n);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna