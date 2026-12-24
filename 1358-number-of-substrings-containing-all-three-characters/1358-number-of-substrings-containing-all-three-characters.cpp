class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int count = 0;
        int lastseen[3]={-1,-1,-1};
        for(int i=0;i<n;i++){
            lastseen[s[i]-'a']=i;
            count=count+(1+min({lastseen[0],lastseen[1],lastseen[2]}));
        }
        return count;
    }
};