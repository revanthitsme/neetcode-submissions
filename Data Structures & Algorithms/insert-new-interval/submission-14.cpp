class Solution {
public:
vector<vector<int>> insert(vector<vector<int>>& intervals,
                           vector<int>& newInterval) {
    vector<int> merged = newInterval;  // Constant-size temporary
    int n = intervals.size();

    int first = 0;

    // Skip intervals completely before merged
    while (first < n && intervals[first][1] < merged[0]) {
        first++;
    }

    // Find and merge all overlapping intervals
    int last = first;
    while (last < n && intervals[last][0] <= merged[1]) {
        merged[0] = min(merged[0], intervals[last][0]);
        merged[1] = max(merged[1], intervals[last][1]);
        last++;
    }

    if (first == last) {
        // No overlap: insert at the correct position
        intervals.insert(intervals.begin() + first, merged);
    } else {
        // Replace the overlapping range with the merged interval
        intervals[first] = merged;
        intervals.erase(intervals.begin() + first + 1,
                        intervals.begin() + last);
    }

    // Transfer the vector's storage instead of copying it
    return move(intervals);
}
};
