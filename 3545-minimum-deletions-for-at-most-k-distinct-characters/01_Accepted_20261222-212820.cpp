class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> v(26,0);
        int ans=0,cnt=0;
        for(char c: s)
     {
         v[c-'a']++;
         if(v[c-'a']==1)cnt++;
         
    
}  
sort(v.begin(),v.end());
for(int i=26-cnt;i<26-k;i++){
  
        ans+=v[i];
       
    
}
return ans;
return 0;
}
   
};