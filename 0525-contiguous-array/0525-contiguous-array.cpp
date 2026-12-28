class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mpp;
        mpp[0]=-1;
        int n = nums.size();
        int sum = 0;
        int maxlen = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                sum+=1;
            }else{
                sum-=1;
            }
            if(mpp.count(sum)){
                maxlen = max(maxlen,i-mpp[sum]);
            }else{
                mpp[sum]=i;
            }
        }
        return maxlen;
    }
};