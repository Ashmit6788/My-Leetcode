class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();
        vector<int>need(26,0),window(26,0);
        int l =0;
        int r =0;
        for(int i=0;i<n;i++){
            need[s1[i]-'a']++;
        }
        while(r<m){
            window[s2[r]-'a']++;
            if(r-l+1>n){
                window[s2[l]-'a']--;
                l++;
            }
            r++;
            if(window==need) return true;
        }
        return false;
    }
};