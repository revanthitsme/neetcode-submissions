class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;

        for (int i = 0; i<nums.size(); i++)
        {
            if (res.size() == 0)
            {
                res.push_back({});
                res.push_back({nums[i]});
            }
            else
            {
                int templ = res.size();
                for (int j=0; j < templ; j++)
                {
                    res.push_back(res[j]);
                    res[j].push_back(nums[i]);
                }
            }
        }

        return res;
    }
};
