class Solution {
public:
    int minRotations(string s) {
        int p = 0, r = 0;
        for (char c : s) {
            int d = abs(c - '0' - p);
            r += min(d, 10 - d);
            p = c - '0';
        }
        return r;
    }
};