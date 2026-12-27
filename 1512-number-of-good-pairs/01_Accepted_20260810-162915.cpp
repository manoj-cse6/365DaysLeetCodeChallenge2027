 class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        
        int answer=0;
        unordered_map<int,int> mp;
        for(int x:nums){
            answer+=mp[x];
            mp[x]++;
        }
        return answer;
        
    }
};