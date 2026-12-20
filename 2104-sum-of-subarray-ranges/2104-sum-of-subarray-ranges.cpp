class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        int start = 0;

        while (start < n) {
            int maxi = nums[start];
            int mini = nums[start];

            int end = start;

            while (end < n) {
                maxi = max(maxi, nums[end]);
                mini = min(mini, nums[end]);

                sum += maxi - mini;

                end++;
            }

            start++;
        }

        return sum;
    }
};