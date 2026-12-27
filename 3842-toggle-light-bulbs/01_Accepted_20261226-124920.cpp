class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        vector<int> v;
        for(int x:bulbs){
            mp[x]++;
        }
        for(auto x:mp){
            if(x.second%2)v.push_back(x.first);
        }
        sort(v.begin(),v.end());
        return v;
    }
};