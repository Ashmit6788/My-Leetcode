class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int j = n-1;
        if(n==1) return 0;
        for(int i=0;i<n/2+1;i++){
            if(s[i]==s[j]) return i;
            else j--;
        }
        return -1;
    }
};