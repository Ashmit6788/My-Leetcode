class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int l = 0;
        int r = 0;
        int maxlen = 0;
        vector<int>seen(256,-1);
        for(int r=0;r<n;r++){
            l=max(l,seen[s[r]]+1);
            seen[s[r]] = r;
            maxlen = max(maxlen,r-l+1);
        }
        return maxlen;
    }
};