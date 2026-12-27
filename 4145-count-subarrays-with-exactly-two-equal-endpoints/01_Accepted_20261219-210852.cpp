class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int cnt=0;
        unordered_map<int,int> mp;
        for(int x:nums){
            if(mp[x]>0){
                cnt++;
            }
            mp[x]++;
        }
        return cnt;
    }
};