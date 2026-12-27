class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());

        vector<int> endVals(n);
        for (int i = 0; i < n; i++) {
            endVals[i] = intervals[i][1];
        }

        vector<int> sortedEnds = endVals;
        sort(sortedEnds.begin(), sortedEnds.end());
        sortedEnds.erase(unique(sortedEnds.begin(), sortedEnds.end()), sortedEnds.end());
        int sz = sortedEnds.size();

        vector<int> bit(sz + 1, 0);

        long long total = (long long)n * (n - 1) / 2;
        long long bad = 0;

        for (int i = 0; i < n; i++) {
            int s = intervals[i][0];
            int e = intervals[i][1];

            // how many previously inserted ends are strictly less than s
            int pos = lower_bound(sortedEnds.begin(), sortedEnds.end(), s) - sortedEnds.begin();
            int cnt = 0;
            for (int k = pos; k > 0; k -= (k & (-k))) {
                cnt += bit[k];
            }
            bad += cnt;

            int idx = lower_bound(sortedEnds.begin(), sortedEnds.end(), e) - sortedEnds.begin() + 1;
            for (int k = idx; k <= sz; k += (k & (-k))) {
                bit[k]++;
            }
        }

        return total - bad;
    }
};