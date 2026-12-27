 class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int m=nums.size()-1;
        int n=m-1;
        int o=n-1;
        return max(nums[m]*nums[n]*nums[o],nums[0]*nums[1]*nums[m]);
    }
};