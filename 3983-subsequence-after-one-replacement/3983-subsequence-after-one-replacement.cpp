class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n>m) return false;
        vector<int> pre(n + 1, m);
        vector<int> suff(n + 2, -1);
        int j = 0;
        pre[0]= 0;
        for(int i=0;i<n;i++){
            while (j < m && t[j] != s[i]) j++;
            if(j<m) {
                pre[i+1]=j+1;
                j++;
            }
            else break;
        }
        j=m-1;
        suff[n]=m;
        for(int i=n-1;i>=0;i--){
            while (j >= 0 && t[j] != s[i]) j--;
            if(j>=0){
                suff[i]=j;
                j--;
            }
            else break;
        }
        for(int k=0;k<n;k++){
            if (pre[k] < suff[k+1]) return true;
        }
        return false;
    }
};