class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int PrevLen = 0;
        int i = 0;
        int result = 1;

        while(i < n)
        {
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1])
            {
                j++;
            }

            int len = j - i +1;

            // case-1
            result = max(result , min(len+1,n));

            // case-2
            if(i >= 2)
            {
                bool ReplaceLeft = (nums[i-2] <= nums[i]);
                bool ReplaceCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(ReplaceLeft || ReplaceCurr)
                {
                    result = max(result , PrevLen+len);
                }
            }

            PrevLen = len;
            i = j+1;
        }

        return result;
    }
};