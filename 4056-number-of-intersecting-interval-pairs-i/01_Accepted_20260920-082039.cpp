class Solution {
public:
    int countIntersectingIntervals(vector<vector<int>>& intervals) {
        
        int total = intervals.size();
        vector<int> tree;
        int uniqueCount = 0;
        vector<int> sortedEnds;
        long long result = 0;
        int seenSoFar = 0;

        sort(intervals.begin(), intervals.end(), [](const vector<int>& x, const vector<int>& y) {
            return x[0] < y[0];
        });

        for (auto& r : intervals) sortedEnds.push_back(r[1]);
        sort(sortedEnds.begin(), sortedEnds.end());
        sortedEnds.erase(unique(sortedEnds.begin(), sortedEnds.end()), sortedEnds.end());
        uniqueCount = sortedEnds.size();
        tree.assign(uniqueCount + 1, 0);

        auto insertVal = [&](int pos) {
            for (++pos; pos <= uniqueCount; pos += pos & (-pos)) tree[pos]++;
        };

        auto prefixSum = [&](int pos) -> int {
            if (pos < 0) return 0;
            int sum = 0;
            for (++pos; pos > 0; pos -= pos & (-pos)) sum += tree[pos];
            return sum;
        };

        for (auto& r : intervals) {
            int lo = r[0], hi = r[1];
            int firstGE = lower_bound(sortedEnds.begin(), sortedEnds.end(), lo) - sortedEnds.begin();
            int smaller = prefixSum(firstGE - 1);
            result += (long long)seenSoFar - smaller;
            int hiPos = lower_bound(sortedEnds.begin(), sortedEnds.end(), hi) - sortedEnds.begin();
            insertVal(hiPos);
            seenSoFar++;
        }

        return result;
    }
};