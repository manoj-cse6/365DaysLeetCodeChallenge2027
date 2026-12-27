class Solution {
public:
    int minMergedInteger(vector<int>& nums) {

        int mini=INT_MAX;
        int n=nums.size();
        for(int i=0;i<n;i+=2){
            int temp=nums[i+1];
            while(nums[i+1]>0){
                nums[i]*=10;
                nums[i+1]/=10;
            }
            nums[i]+=temp;
            mini=min(mini,nums[i]);
            
        }
        return mini;
    }
};