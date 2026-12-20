class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int l = cost.size();
        vector<int> dp(l,0);

        dp[0] = cost[l-1];
        dp[1] = cost[l-2];

        for (int i=2; i<l;i++)
        {
            dp[i] = cost[l-i-1] + min(dp[i-1], dp[i-2]);
        }

        return min(dp[l-1], dp[l-2]);
    }
};
