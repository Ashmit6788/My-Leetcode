class Solution {
public:
    int maxScore(vector<int>& cardpoints, int k) {
        int n = cardpoints.size();
        int lsum = 0;
        int rsum = 0;
        int maxsum = 0;
        for(int i=0;i<k;i++){
            lsum = lsum + cardpoints[i];
        }
        maxsum = lsum;
        int minlen = n-1;
        for(int i=k-1;i>=0;i--){
            lsum = lsum - cardpoints[i];
            rsum = rsum + cardpoints[minlen];
            minlen = minlen-1;

            maxsum = max(maxsum,lsum+rsum);
        }
        return maxsum;
    }
};