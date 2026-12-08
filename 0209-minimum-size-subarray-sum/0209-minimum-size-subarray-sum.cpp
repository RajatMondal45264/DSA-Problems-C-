class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int end = 0;
        int start = 0;
        int n = nums.size();
        int count = INT_MAX;
        int sum = 0;

        while(end < n)
        {
            sum = sum + nums[end];
            while(sum >= target)
            {
                count = min(count,end-start+1);
                sum = sum - nums[start++];
            }

            end++;
        }

        if(count == INT_MAX)
        {
            return 0;
        }

        return count;
    }
};