class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        
        vector<int> n(nums.size());
        
        int st=0,end=nums.size()-1;
        
        for(int i=0;i<nums.size();i++)
        {
            
            if(nums[i]%2==0)
            {
                n[st]=nums[i];
                st++;
            }
            else
            {
                n[end]=nums[i];
                end--;
            }
            
        }
        return n;
        
        
        
    }
};