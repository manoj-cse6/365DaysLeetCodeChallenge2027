class Solution {
public:
    int specialTriplets(vector<int>& nums) {
        unordered_map<int,int> left,right;
        for(int x:nums) right[x]++;
        
        long long ans=0;
        const int MOD=1e9+7;
        
        for(int x:nums){
            right[x]--;
            ans=(ans+1LL*left[2*x]*right[2*x])%MOD;
            left[x]++;
        }
        
        return ans;
    }
};