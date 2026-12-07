class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& arr) {

        vector<vector<int>> res;
        int n = arr.size();
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n-2; i++) {
            if (i > 0 && arr[i] == arr[i-1]) continue; // skip duplicate i

            int j = i + 1, k = n - 1;
            while (j < k) {
                int sum = arr[i] + arr[j] + arr[k];
                if (sum == 0) {
                    res.push_back({arr[i], arr[j], arr[k]});
                    
                    // skip duplicate j
                    while (j < k && arr[j] == arr[j+1]) j++;
                    // skip duplicate k
                    while (j < k && arr[k] == arr[k-1]) k--;

                    j++; k--;
                } 
                else if (sum < 0) {
                    j++;
                } 
                else {
                    k--;
                }
            }
        }
        return res;
    }
};