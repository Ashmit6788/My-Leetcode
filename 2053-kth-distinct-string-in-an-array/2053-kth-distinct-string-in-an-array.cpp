class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int>seen;
        for(int i=0;i<n;i++){
            seen[arr[i]]++;
        }
        int dis = 0;
        int count = 0;
        for(int i=0;i<n;i++){
            if(seen[arr[i]]==1){
                count++;
                if(count==k) return arr[i];
            }
        }
        return "";
    }
};