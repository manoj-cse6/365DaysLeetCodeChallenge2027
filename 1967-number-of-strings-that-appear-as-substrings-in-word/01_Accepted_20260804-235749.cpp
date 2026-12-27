 class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
           int count=0;
           int n=patterns.size();
        for(int i=0;i<n;i++)
        {   
            string s=patterns[i];
            if(word.find(s)!=string::npos)
                count++;
            
        }
        return count;
        
        
    }
};