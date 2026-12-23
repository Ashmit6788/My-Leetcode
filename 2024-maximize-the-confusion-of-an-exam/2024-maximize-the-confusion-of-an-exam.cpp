class Solution {
public:
    int maxConsecutiveAnswers(string s, int k) {
        int n = s.size();
        int l = 0;
        int r = 0;
        int maxlen = 0;
        int maxfr = 0;
        vector<int>hash(256,0);
        while(r<n){
            hash[s[r]]++;
            maxfr = max(maxfr,hash[s[r]]);
            while((r-l+1)-maxfr>k){
                hash[s[l]]--;
                l++;
            }
            maxlen = max(maxlen,r-l+1);
            r++;
        }
        return maxlen;
    }
};