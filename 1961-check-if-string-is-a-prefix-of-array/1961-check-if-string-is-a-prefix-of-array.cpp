class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string cur = "";
        for(int i=0;i<n;i++){
            cur+=words[i];
            if(cur==s) return true;
            else if(cur.size()>=s.size() && (cur!=s)) return false;
        }
        return false;
    }
};