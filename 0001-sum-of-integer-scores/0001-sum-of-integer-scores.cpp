class Solution {
public:
    int scoresSum(vector<int>& nums) {
         int s = 0;
        for (int x : nums) {
            int c[10] = {};
            for (; x; x /= 10) c[x % 10]++;
            for (int d = 1; d < 10; d++)
                if (c[d] > 1) s += d * c[d];
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna