class Solution {
public:
    long long mirror(long long p,int L){
        string ps=to_string(p);
        if(L==1)return p;
        string rev=ps;
        if(L%2==0){reverse(rev.begin(),rev.end());return stoll(ps+rev);}
        string tail=ps.substr(0,ps.size()-1);
        reverse(tail.begin(),tail.end());
        return stoll(ps+tail);
    }
    long long cost(long long x){
        string s=to_string(x);
        int d=s.size();
        int parity=x%2;
        long long best=LLONG_MAX;
        auto consider=[&](long long v){long long diff=llabs(v-x);if(diff<best)best=diff;};
        int half=(d+1)/2;
        long long prefix=stoll(s.substr(0,half));
        long long lowB,highB;
        if(half==1){lowB=1;highB=9;}
        else{lowB=1;for(int i=0;i<half-1;i++)lowB*=10;highB=lowB*10-1;}
        for(long long p=prefix-1;p<=prefix+1;p++){
            if(p>=lowB&&p<=highB){
                string ps=to_string(p);
                int lead=ps[0]-'0';
                if(lead%2==parity)consider(mirror(p,d));
            }
        }
        int curLead=s[0]-'0';
        int lowerLead=-1,upperLead=-1;
        for(int dg=1;dg<=9;dg++){
            if(dg%2==parity&&dg<curLead)lowerLead=max(lowerLead,dg);
            if(dg%2==parity&&dg>curLead&&upperLead==-1)upperLead=dg;
        }
        long long pow10half1=1;
        for(int i=0;i<half-1;i++)pow10half1*=10;
        if(lowerLead!=-1){
            long long p;
            if(half==1)p=lowerLead;
            else p=(long long)lowerLead*pow10half1+(pow10half1-1);
            consider(mirror(p,d));
        }
        if(upperLead!=-1){
            long long p;
            if(half==1)p=upperLead;
            else p=(long long)upperLead*pow10half1;
            consider(mirror(p,d));
        }
        if(d-1>=1){
            int half2=((d-1)+1)/2;
            int Ld=-1;
            for(int dg=1;dg<=9;dg++)if(dg%2==parity)Ld=max(Ld,dg);
            long long pow10half2=1;
            for(int i=0;i<half2-1;i++)pow10half2*=10;
            long long p;
            if(half2==1)p=Ld;
            else p=(long long)Ld*pow10half2+(pow10half2-1);
            consider(mirror(p,d-1));
        }
        {
            int half3=((d+1)+1)/2;
            int Ld=-1;
            for(int dg=1;dg<=9;dg++){if(dg%2==parity){Ld=dg;break;}}
            long long pow10half3=1;
            for(int i=0;i<half3-1;i++)pow10half3*=10;
            long long p;
            if(half3==1)p=Ld;
            else p=(long long)Ld*pow10half3;
            consider(mirror(p,d+1));
        }
        return best/2;
    }
    long long minOperations(vector<int>& nums){
        long long total=0;
        for(int x:nums)total+=cost(x);
        return total;
    }
};