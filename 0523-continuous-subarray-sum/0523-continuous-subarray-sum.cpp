class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int count=0;
        unordered_map<int,int> mpp;
        mpp[0]=-1;
        int presum = 0;
        for(int i=0;i<n;i++){
            presum+= nums[i];
            int remove = presum % k;
            if(mpp.count(remove)){
                if(i - mpp[remove] >= 2) return true;
            }
            else{
                mpp[remove] = i ;
            }
            
        }
        return false;
    }
};
