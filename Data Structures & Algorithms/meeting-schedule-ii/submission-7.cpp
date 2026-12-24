/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    static bool compare(Interval& a, Interval& b)
    {
        if (a.start < b.start)
            return true;
        else if (a.start == b.start && a.end < b.end)
            return true;
        else
            return false;
    }

    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.size() == 0)
            return 0;
        sort(intervals.begin(), intervals.end(), compare);
        int res = 1;
        vector<int> temp;
        temp.push_back(intervals[0].end);
        for (int i = 0; i < intervals.size()-1; i++)
        {
            if (intervals[i+1].start >= intervals[i].end)
            {
                    temp[temp.size()-1] = intervals[i+1].end;
            }
            else
            {
                bool found = false;
                for (int j=0; j < temp.size(); j++)
                {
                    if (temp[j] <= intervals[i+1].start)
                    {
                        temp[j] = intervals[i+1].end;
                        found = true;
                        break;
                    }
                }

                if (found == false)
                {
                    temp.push_back(intervals[i+1].end);
                    res++;
                }
            } 

            // cout << i << ' ' << temp.size() << '\n';
        }

        return res;
    }
};
