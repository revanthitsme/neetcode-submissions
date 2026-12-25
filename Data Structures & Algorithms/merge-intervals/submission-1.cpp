class Solution {
public:
    static bool compare(vector<int>& a, vector<int>& b)
    {
        if (a[0] < b[0] || (a[0] == b[0] && a[1] < b[1]))
            return true;
        else
            return false;
    }

    struct CompareSecond {
        bool operator()(const vector<int>& a, const vector<int>& b) const {
            return a[1] > b[1];
        }
    };

    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.size() <= 1)
            return intervals;
        //priority_queue<vector<int>, vector<vector<int>>, CompareSecond> pq;
        sort(intervals.begin(), intervals.end(), compare);
        //pq.push(intervals[0]);
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] <= res.back()[1]) {
                res.back()[1] = max(res.back()[1], intervals[i][1]);
            } else {
                res.push_back(intervals[i]);
            }
        }

        return res;
    }
};
