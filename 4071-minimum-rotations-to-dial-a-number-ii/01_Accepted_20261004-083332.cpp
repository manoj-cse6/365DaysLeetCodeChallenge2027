class Solution {
public:
    int dist(int a, int b) {
        int d = abs(a - b);
        return min(d, 10 - d);
    }

    int minRotations(int n, string s) {
        vector<int> pre(n + 1, 0);
        int p = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - '0';
            pre[i + 1] = pre[i] + dist(p, c);
            p = c;
        }

        vector<int> suf(n + 1, 0);
        for (int i = n - 2; i >= 0; i--) {
            suf[i] = suf[i + 1] + dist(s[i] - '0', s[i + 1] - '0');
        }

        int best = pre[n];
        int last = s[n - 1] - '0';
        for (int k = 0; k < n; k++) {
            int prev = k == 0 ? 0 : s[k - 1] - '0';
            best = min(best, pre[k] + dist(prev, last) + suf[k]);
        }
        return best;
    }
};