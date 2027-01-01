class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
    sort(intervals.begin(), intervals.end());

    vector<pair<int, int>> sortedQueries;
    for (int i = 0; i < queries.size(); ++i) {
        sortedQueries.push_back({queries[i], i});
    }
    sort(sortedQueries.begin(), sortedQueries.end());

    // Stores {interval length, interval end}
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > minHeap;

    vector<int> result(queries.size(), -1);
    int i = 0;

    for (auto [query, originalIndex] : sortedQueries) {
        // Add intervals that start at or before this query.
        while (i < intervals.size() && intervals[i][0] <= query) {
            int start = intervals[i][0];
            int end = intervals[i][1];
            minHeap.push({end - start + 1, end});
            ++i;
        }

        // Remove intervals that end before this query.
        while (!minHeap.empty() && minHeap.top().second < query) {
            minHeap.pop();
        }

        if (!minHeap.empty()) {
            result[originalIndex] = minHeap.top().first;
        }
    }

    return result;
    }
};
