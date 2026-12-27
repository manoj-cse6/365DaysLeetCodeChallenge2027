class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        
      
        
      vector<vector<int>> ans;
     
        for(int j=1;j<=numRows;j++)
        {
            vector<int> n;
        long long num=1;
        n.push_back(num);
        
        for(int i=1;i<j;i++)
        {
            num*=(j-i);
            num/=i;
            n.push_back(num);
        }
        
        ans.push_back(n);
        }
        return ans;
        
    }
};
        
        
        
        
        
 