class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int b,i;
        b=nums.size();
        vector<int> v(2*b);
        for(i=0;i<b;i++)
        {
        v[i]=nums[i];
        v[b+i]=nums[i];
        
        }
        return v;
        
        
    }
};
