class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> p(n),d(1<<n,-1);
        for(auto&e:edges)p[e[1]]|=1<<e[0];
        d[0]=0;
        for(int m=0;m<1<<n;m++)
            if(d[m]>=0)
                for(int i=0;i<n;i++)
                    if(!(m>>i&1)&&(m&p[i])==p[i])
                        d[m|1<<i]=max(d[m|1<<i],d[m]+score[i]*(__builtin_popcount(m)+1));
        return d.back();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna