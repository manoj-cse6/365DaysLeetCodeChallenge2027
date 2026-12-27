class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        int n=nums.size(),h=n/2;
        long long total=0,sum=0,answer=0;
        for(int x:nums)total+=x;
        for(int i=0;i<h;i++)sum+=nums[i];
        for(int i=0;i<n;i++){
            if(sum>(total-sum)) answer++;
            sum-=nums[i];
            sum+=nums[(i+h)%n];
        }
        return answer;
    }
};