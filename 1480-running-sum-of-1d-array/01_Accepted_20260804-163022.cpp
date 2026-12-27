class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int a , b, i,count=0;
        for(i=0;i<nums.size();i++)
            {
                count+=nums[i];
                nums[i]=count;
                
            }
        return nums;
    }
};