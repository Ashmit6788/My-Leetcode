class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>freq(101,0);
        for(int i=0;i<n;i++){
            freq[bulbs[i]]++;
        }
        vector<int>ans;
        for(int i=0;i<=100;i++){
            if(freq[i]%2!=0) ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};