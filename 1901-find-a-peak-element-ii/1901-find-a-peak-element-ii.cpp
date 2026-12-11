class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int lo = 0;
        int hi = n-1;
        while(lo<=hi){
            int mid = lo+(hi-lo)/2;
            int maxrow = 0;
            for(int i=0;i<m;i++){
                if(mat[i][mid]>mat[maxrow][mid]){
                    maxrow = i;
                }
            }
            int left = (mid-1>=0) ?mat[maxrow][mid-1] : -1;
            int right = (mid+1<n) ?mat[maxrow][mid+1] : -1;
            int curr = mat[maxrow][mid];
            if(curr>left && curr>right){
                return{maxrow,mid};
            }
            else if(left>curr){
                hi = mid-1;
            }
            else lo = mid+1;
        }
        return{-1,-1};
    }
};