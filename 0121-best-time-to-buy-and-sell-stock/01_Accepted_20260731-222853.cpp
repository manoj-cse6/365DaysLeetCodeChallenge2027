class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0,p,i,buy,b;
        buy=prices[0];
    
        for(i=1;i<prices.size();i++)
            {   p=prices[i];
                if(buy>p)
                    buy=p;
                else
                {b=prices[i]-buy;
                
                if(b>profit)
                {
                    profit=b;
                }}
            }
        return profit;
    }
};