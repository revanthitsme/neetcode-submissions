class Solution {
public:
    int numDecodings(string s) {
        if (s[0] == '0')
            return 0;
        
        for (int i = 1; i < s.length(); i++)
        {
            if (s[i] == '0' && ((s[i-1] != '1' && s[i-1] != '2') || s[i-1] == '0'))
            {
                cout << "Returning here" << '\n';
                return 0;
            }
        }
        int l = s.length();
        
        if (l == 0)
            return 0;
        if (l == 1)
            return 1;
        vector<int> dp(l, 0);
        dp[0] = 1;

        if ((s[0] == '1' && s[1] != '0') || (s[0] == '2' && s[1] - '0' <= 6 && s[1] != '0'))
            dp[1] = 2;
        else
            dp[1] = 1;
        

        for (int i = 2; i < l; i++)
        {
            if (s[i] == '0')
            {
               dp[i] = dp[i-2];
            }
            else
            {
                dp[i] = dp[i-1];
                if (s[i-1] == '1' || (s[i-1] == '2' && s[i] - '0' <= 6))
                {
                    dp[i] += dp[i-2];
                }
                
            }
        }
        return dp[l-1];

    }
};
