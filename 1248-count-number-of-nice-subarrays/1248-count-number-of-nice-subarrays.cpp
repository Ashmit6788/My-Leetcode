class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> freq(n + 1, 0);
        freq[0] = 1;

        int prefix = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i] % 2;

            if (prefix - k >= 0) {
                count += freq[prefix - k];
            }

            freq[prefix]++;
        }

        return count;
    }
};