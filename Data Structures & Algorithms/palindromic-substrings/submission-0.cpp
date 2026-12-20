class Solution {
public:
    void build(string s, int left, int right, int& count)
    {
        while(left >=0 && right < s.length() && s[right] == s[left])
        {
            left--;
            right++;
            count++;
        }
    }
    int countSubstrings(string s) {
        int count = 0;
        for (int i=0; i < s.length(); i++)
        {
            build(s, i, i, count);
            build(s, i,i+1, count); 
        }

        return count;   
    
    }
};
