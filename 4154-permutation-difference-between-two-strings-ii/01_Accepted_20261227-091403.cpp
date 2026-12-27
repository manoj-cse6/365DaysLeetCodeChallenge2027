class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int> a[26];
        int temp[26]={};
        for(int i=0;i<s.size();i++){
            a[s[i]-'a'].push_back(i);
        }
       long long sum=0;
for(int i=0;i<t.size();i++){
    int c=t[i]-'a';
    sum+=abs(a[c][temp[c]++]-i);
}
        return sum;
    }
};