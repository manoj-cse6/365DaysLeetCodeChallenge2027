 class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int count=0,maxi=0,left=0;
        unordered_map<char,int> mp;
        for(char c:s)
        {
            if(mp[c]!=1)
            {
                mp[c]++;
                count++;
                maxi=max(maxi,count);
            }
            else
            {
                while(mp[c]==1)
                {
                    mp[s[left]]--;
                    left++;
                    count--;
                }

                mp[c]++;
                count++;
             }
               
        }
        
        return maxi;
        
    }
};