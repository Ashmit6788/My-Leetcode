class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        string sub = ""; 
        int maxlen = 0;
        int len = 0;
        for(int i=0;i<n;i++){
            vector<int>freq(255,0);
            for(int j =i;j<n;j++){
                freq[s[j]]++;
                if(freq[s[j]]>1) break;
                sub+=s[j];
                len = j-i+1;
                maxlen = max(maxlen,len);
            }
        }
        return maxlen;
        
    }
};