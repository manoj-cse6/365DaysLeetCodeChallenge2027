class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int a=0,b=0,n=nums.size();
        for(int i=0;i<=n;i++){
            a^=i;
        }
        for(int x:nums){
            b^=x;
        }
        return a^b;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna