class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int n = friends.size();
        int m = order.size();
        vector<int>freq(m+1,0);
        vector<int>ans;
        for(int i=0;i<n;i++){
            freq[friends[i]]=1;
        }
        for(int i=0;i<order.size();i++){
            if(freq[order[i]]==1) ans.push_back(order[i]);
        }
        return ans;
    }
};