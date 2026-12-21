class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double avg = 0;
        int l = 0;
        int r = 0;
        double sum = 0;
        double maxavg = INT_MIN;
        while(r<n){
            sum+=nums[r];
            r++;
            if(r>=k){
                avg = sum/k;
                maxavg = max(maxavg,avg);
                sum-=nums[l];
                l++;
            }
        }
        return maxavg;
    }
};