class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>freq(26,0);
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end());
        int ans = 0;
        for(int i=0;i<26-k;i++){
            ans+=freq[i];
        }
        return ans; 
    }
};