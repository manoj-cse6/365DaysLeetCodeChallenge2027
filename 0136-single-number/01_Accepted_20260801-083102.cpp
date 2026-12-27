class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map <int,int> hp;
        for(int x:nums)
        {
            hp[x]++;
         }
         for(auto x:hp){
             if(x.second==1)
                return x.first;
         }
         return -1;     
    }
};