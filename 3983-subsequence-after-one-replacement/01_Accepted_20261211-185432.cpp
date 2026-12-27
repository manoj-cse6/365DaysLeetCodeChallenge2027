class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
         int n=s.size(),m=t.size(),j=0;
    vector<int> p(n,m),u(n,-1);
    for(int i=0;i<n&&j<m;j++)if(s[i]==t[j])p[i++]=j;
    if(p[n-1]<m)return 1;
    j=m-1;
    for(int i=n-1;i>=0&&j>=0;j--)if(s[i]==t[j])u[i--]=j;
    for(int i=0;i<n;i++){
        int l=i?p[i-1]:-1,r=i<n-1?u[i+1]:m;
        if(l<m&&r>=0&&l+1<r)return 1;
    }
    return 0;
    }
};