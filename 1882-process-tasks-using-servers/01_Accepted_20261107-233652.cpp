
class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        using P=pair<int,int>;
        using T=tuple<long long,int,int>;

        priority_queue<P,vector<P>,greater<P>> free;
        priority_queue<T,vector<T>,greater<T>> busy;

        int n=servers.size(),m=tasks.size();
        vector<int> ans(m);

        for(int i=0;i<n;i++)
            free.push({servers[i],i});

        long long time=0;

        for(int j=0;j<m;j++) {
            time=max(time,(long long)j);

            if(free.empty())
                time=max(time,get<0>(busy.top()));

            while(!busy.empty() && get<0>(busy.top())<=time) {
                auto [t,w,i]=busy.top();
                busy.pop();
                free.push({w,i});
            }

            auto [w,i]=free.top();
            free.pop();

            ans[j]=i;
            busy.push({time+tasks[j],w,i});
        }

        return ans;
    }
};
