class Solution {
public:
    int robstraight(vector<int>& nums, int start, int end)
    {
        if (start == end)
        {
            return nums[start];
        }
        int prev2 = nums[end];
        int prev1 = max(nums[end - 1], nums[end]);

        for(int i = end-2; i >= start; i--)
        {
            int current = max(nums[i]+prev2, prev1);
            prev2 = prev1;
            prev1 = current;
        }
        return prev1;
    }
    int rob(vector<int>& nums) {
        int l = nums.size();

        if (l == 1)
            return nums[0];
        
        if (l == 2)
            return max(nums[0], nums[1]);
        
        if (l == 3)
            return max(nums[0], max(nums[1], nums[2]));
        
        return max(robstraight(nums, 0, l-2), robstraight(nums, 1, l-1));
    }
};
