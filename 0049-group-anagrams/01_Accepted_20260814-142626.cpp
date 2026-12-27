class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        
        unordered_map<string,vector<string>> mp;
        for(string x:strs)
        {
            string s=x;
            sort(s.begin(),s.end());
            mp[s].push_back(x);
        }
        vector<vector<string>> answer;
        for(auto x:mp)
        {
            answer.push_back(x.second);
        }
        return answer;
        
    }
};