 class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
            int a,b,count=0,i,j,sum;
             for(i=0;i<accounts.size();i++)
                 {
                     sum=0;
                 
                         for(j=0;j<accounts[i].size();j++)
                         {sum=sum+accounts[i][j];
                  count=max(count,sum);
                 }
    }
    return count;

        
        
    }
};