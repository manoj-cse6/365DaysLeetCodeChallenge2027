class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {   
        int count=0,ones=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1)
            {
                count++;
                
                ones=max(ones,count);
            }
            else
                count=0;
        }
        return ones;
    }
};