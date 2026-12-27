class Solution {
public:
    vector<vector<int>> ans;
    void f(vector<int>& a,int i){
        if(i==a.size()){ans.push_back(a);return;}
        for(int j=i;j<a.size();j++){
            swap(a[i],a[j]);
            f(a,i+1);
            swap(a[i],a[j]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        f(nums,0);
        return ans;
    }
};