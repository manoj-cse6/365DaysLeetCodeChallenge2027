class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int a=0,b=0,c=0,sum;
        for(int i=0;i<32;i++){
            sum=0;
            for(int x:nums){
                sum += (x >> i) & 1;
            }
            if(sum % 3 != 0)
                a |= (1u << i);
            
        }
        return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna