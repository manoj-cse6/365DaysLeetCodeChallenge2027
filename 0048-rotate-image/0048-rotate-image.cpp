class Solution {
public:
    void rotate(vector<vector<int>>& m) {
        int n=m[0].size();
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                swap(m[i][j],m[j][i]);
            }
        }
        for(int i=0;i<n;i++){
            reverse(m[i].begin(),m[i].end());
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna