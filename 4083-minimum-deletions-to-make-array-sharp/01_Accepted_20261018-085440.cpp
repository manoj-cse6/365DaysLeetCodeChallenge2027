class Solution{
    public:int minDeletions(vector<int>&n){int r=0;for(int i=1;i<n.size();i++)r+=n[i]==n[i-1];return r;}};