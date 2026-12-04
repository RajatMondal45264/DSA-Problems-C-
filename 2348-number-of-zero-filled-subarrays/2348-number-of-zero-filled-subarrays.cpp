class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        long long size = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == 0)
            {
                size++;
            }
            else
            {
                ans = ans + (size)*(size+1)/2;
                size = 0;
            }
        }

        ans = ans + size * (size+1)/2;
        return ans;
    }
};