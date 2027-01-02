class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        vector<int>list;
        for(int i=0;i<n;i++){
            if(nums[i]<pivot) list.push_back(nums[i]);
        }
        for(int i=0;i<n;i++){
            if(nums[i]==pivot) list.push_back(nums[i]);
        }
        for(int i=0;i<n;i++){
            if(nums[i]>pivot) list.push_back(nums[i]);
        }
        return list;
    }
};