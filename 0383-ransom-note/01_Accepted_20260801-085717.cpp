class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        
           unordered_map <char,int> mp1;
           unordered_map <char,int> mp2;
           for(int i=0;i<ransomNote.length();i++)
           { 
            mp1[ransomNote[i]]++;
           }
           for(int i=0;i<magazine.length();i++)
           {
               mp2[magazine[i]]++;
           }
           for(auto it:mp1)
           {
               if(it.second>mp2[it.first])
               return false;
           }
           return true;
    }
};