class Solution {
public:
    string frequencySort(string s) {
        int n = s.length();
        vector<pair<int,char>>freq(256);
        for(int i=0;i<n;i++){
            freq[s[i]].first++;
            freq[s[i]].second = s[i];
        }
        sort(freq.rbegin(),freq.rend());
        string sub ="";
        for(int i=0;i<256;i++){
            sub.append(freq[i].first,freq[i].second);
        }
        return sub;
    }
};