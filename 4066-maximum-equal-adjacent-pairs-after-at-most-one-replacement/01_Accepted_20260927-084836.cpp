class Solution {
public:
    int maxEqualAdjacentPairs(vector<int>& nums) {
        int n = nums.size();
        int base = 0;
        map<pair<int,int>, int> cnt; // unordered pair -> count of adjacent transitions
        
        for (int i = 0; i + 1 < n; i++) {
            int a = nums[i], b = nums[i+1];
            if (a == b) {
                base++;
            } else {
                pair<int,int> key = {min(a,b), max(a,b)};
                cnt[key]++;
            }
        }
        
        int best = 0;
        for (auto& [key, v] : cnt) {
            best = max(best, v);
        }
        
        return base + best;
    }
};