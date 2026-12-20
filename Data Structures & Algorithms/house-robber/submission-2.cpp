class Solution {
public:
    int rob(vector<int>& nums) {
        int l = nums.size();

        if (l == 1)
            return nums[0];
        if (l == 2)
            return max(nums[0], nums[1]);
        
        vector<int> dp(l,0);
        
        dp[0] = nums[l-1];
        dp[1] = max(nums[l-2], dp[0]);

        for (int i=2; i<l; i++)
        {
            dp[i] = max(nums[l-i-1]+dp[i-2], dp[i-1]);
        }

        return max(dp[l-1], dp[l-2]);
    }
};
