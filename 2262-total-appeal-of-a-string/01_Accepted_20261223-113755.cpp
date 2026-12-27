class Solution {
public:
    long long appealSum(string s) {
        vector<int> v(26,-1);
        long long temp=0,answer=0;
        for(int i=0;i<s.size();i++){
         temp+=i-v[s[i]-'a'];
         v[s[i]-'a']=i;
         answer+=temp;
        }
        return answer;

    }
};