class Solution {
public:
    vector<int> maxPrimes(int n, int s) {
        vector<int> res;
if(n<2)return res;
vector<bool> p(n+1,true);
p[0]=false;
p[1]=false;
for(long long i=2;i*i<=n;i++){
if(p[i]){
for(long long j=i*i;j<=n;j+=i)p[j]=false;
}
}
long long sum=0;
for(int i=2;i<=n;i++){
if(!p[i])continue;
if(sum+i>s)break;
sum+=i;
res.push_back(i);
}
return res;
    }
};