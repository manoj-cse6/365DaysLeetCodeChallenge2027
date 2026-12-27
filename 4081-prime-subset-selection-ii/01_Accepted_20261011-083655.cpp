class Solution {
public:
    vector<int> maxPrimeSubset(int n, int s) {
        vector<int> res;
if(n<2)return res;
vector<bool> sv(n+1,true);
sv[0]=false;
sv[1]=false;
for(long long i=2;i*i<=n;i++){
if(sv[i]){
for(long long j=i*i;j<=n;j+=i)sv[j]=false;
}
}
vector<int> pr;
long long all=0;
for(int i=2;i<=n;i++){
if(sv[i]){
pr.push_back(i);
all+=i;
}
}
if(all<s)s=(int)all;
int m=pr.size();
const int INF=1e9;
vector<vector<int>> f(m+1,vector<int>(s+1,INF));
f[m][0]=0;
for(int i=m-1;i>=0;i--){
int p=pr[i];
for(int x=0;x<=s;x++){
f[i][x]=f[i+1][x];
if(x>=p&&f[i+1][x-p]+1<f[i][x])f[i][x]=f[i+1][x-p]+1;
}
}
int best=0;
for(int x=s;x>=1;x--){
if(f[0][x]<INF){
best=x;
break;
}
}
if(best==0)return res;
int x=best;
for(int i=0;i<m&&x>0;i++){
int p=pr[i];
if(x>=p&&f[i+1][x-p]+1==f[i][x]){
res.push_back(p);
x-=p;
}
}
return res; 
    }
};