class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> pos(1000001);

        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for (auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = pos[oldVal]; 
            nums[idx] = newVal;
            pos[newVal] = idx;
        }

        return nums;
    }
};