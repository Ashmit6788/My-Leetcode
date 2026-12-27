class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        vector<int>leftsum(n);
        vector<int>rightsum(n);
        int currsum = 0;
        vector<int>diff(n);
        for(int i=0;i<n;i++){
            leftsum[i]=currsum;
            currsum+=nums[i];
        }
        currsum = 0;
        for(int i=n-1;i>=0;i--){
            rightsum[i]=currsum;
            currsum+=nums[i];
        }
        for(int i=0;i<n;i++){
            diff[i]=abs(leftsum[i]-rightsum[i]);
        }
        return diff;
    }
};