class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        
        vector<int> a(nums.size());
        int left=1,right=1;
        for(int i=0;i<nums.size();i++)
        {
            
            a[i]=left;
            left*=nums[i];
            
        }
        for(int i=nums.size()-1;i>=0;i--){
            a[i]*=right;
            right*=nums[i];
            }
        
        
        return a;
    }
};