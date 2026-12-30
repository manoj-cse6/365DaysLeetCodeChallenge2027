class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long x=0;
        int a=0,b=0;
        for(int n:nums)x^=n;
        x=x&-x;
        for(int n:nums){
            if(n&x)a^=n;
            else b^=n;
        }
        return {a,b};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna