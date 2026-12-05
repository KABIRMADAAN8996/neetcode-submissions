class Solution {
public:
    vector<int> finalPrices(vector<int>& arr) {
        vector<int> ans;
        int n = arr.size();
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                if(arr[j] <= arr[i]){
                    arr[i] -= arr[j];
                    break;
                }
            }
            ans.push_back(arr[i]);
        }
        return ans;
    }
};
