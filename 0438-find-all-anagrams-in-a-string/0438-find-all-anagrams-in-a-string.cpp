class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size();
        int k = p.size();
        if(p.size()>s.size()) return {};
        vector<int>need(26,0),window(26,0);
        vector<int>ans;
        int l = 0;
        int r = 0;
        for(int i=0;i<k;i++){
            need[p[i]-'a']++;
        }
        while(r<n){
            window[s[r]-'a']++;
            if(r-l+1>k){
                window[s[l]-'a']--;
                l++;
            }
            r++;
            if(window==need) ans.push_back(l);
        }
        return ans;
    }
};