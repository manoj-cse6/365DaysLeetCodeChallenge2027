class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxi=0, h,width,left=0,right=height.size()-1,area;
        while(left<right){
            
            h=min(height[left],height[right]);
            width=right-left;
            area=h*width;
            maxi=max(maxi,area);
            if(height[left]<height[right])
            left++;
            else
            right--;
        }
        return maxi;
    }
};