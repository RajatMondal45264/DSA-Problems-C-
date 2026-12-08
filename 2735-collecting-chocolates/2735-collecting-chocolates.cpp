class Solution {
public:
    long long minCost(vector<int>& nums, int x) {
        int n = nums.size();
        vector<long long>mini(n);

        for(int i = 0; i < n; i++)
        {
            mini[i] = nums[i];
        }

        long long ans = LLONG_MAX;
        for(int k = 0; k < n; k++)
        {
            long long sum = 0;
            for(int i = 0; i < n; i++)
            {
                mini[i] = min((long long)nums[(i + k) % n], mini[i]);
                sum += mini[i];
            }

            long long TotalCost = sum + (long long)k*x;
            ans = min(TotalCost,ans);
        }

        return ans;
    }
};