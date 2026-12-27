class Solution {
public:
    int countGroups(vector<int>& position, vector<int>& speed, int distance) {
        int n=position.size();
        vector<pair<int,long double>> st;

        for(int i=n-1;i>=0;i--){
            if(i<n-1 && position[i+1]-position[i]<=distance)
                continue;

            long double t=1e30;

            if(!st.empty() && speed[i]>speed[st.back().first])
                t=(long double)(position[st.back().first]-position[i]-distance)/
                  (speed[i]-speed[st.back().first]);

            if(!st.empty() && t<st.back().second)
                continue;

            st.push_back({i,t});
        }

        return st.size();
    }
};