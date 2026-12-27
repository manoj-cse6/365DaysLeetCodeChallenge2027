 class Solution {
public:
    string removeStars(string s) {
        
        
        string p;
        for(char c:s)
           {
               
           if(c=='*')
              p.pop_back();
           else
           p.push_back(c);   
        }
        return p;
        
    }
};