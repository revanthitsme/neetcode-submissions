class Solution {
public:
    string ispalindrome(string s)
    {
        int l = s.length();
        int mid = l/2;
        for (int i=0; i<=mid; i++)
        {
            if (s[i] != s[l-l-i])
                return "false";
        }
        return "";
    }
    string longestPalindrome(string s) {
        int n = s.length();
        vector<vector<bool>> dp(n, vector<bool>(n, false));

        for (int i=0; i<n; i++)
        {
            dp[i][i] = true;
        }

        int start = 0;
        int maxlength = 1;
        for (int length = 2; length <= n; length++)
        {
            for (int i=0; i+length <= n; i++)
            {
                int j = i+length-1;
                if (s[i] == s[j] && (length == 2 || dp[i+1][j-1]))
                {
                    dp[i][j] = true;

                    if (length > maxlength)
                    {
                        maxlength = length;
                        start = i;
                    }
                }
            }
        }

        return s.substr(start, maxlength);
    }
};
