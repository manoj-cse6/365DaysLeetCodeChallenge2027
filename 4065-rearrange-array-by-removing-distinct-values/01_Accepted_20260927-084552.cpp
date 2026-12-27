class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        map<int,int> cnt; // sorted by key ascending
        for (int x : nums) cnt[x]++;
        
        int maxFreq = 0;
        for (auto& [k, v] : cnt) maxFreq = max(maxFreq, v);
        
        vector<int> ans;
        ans.reserve(nums.size());
        
        for (int round = 0; round < maxFreq; round++) {
            for (auto& [k, v] : cnt) {
                if (v > 0) {
                    ans.push_back(k);
                    v--;
                }
            }
        }
        
        return ans;
    }
};