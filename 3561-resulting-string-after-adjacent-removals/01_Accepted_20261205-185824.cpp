class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (char c : s) {
            int x = abs(st.top() - c);
            if (!st.empty() && (x == 1 || x == 25))
                st.pop();
            else
                st.push(c);
        }
        string ans;

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());

        return ans;
    }
};