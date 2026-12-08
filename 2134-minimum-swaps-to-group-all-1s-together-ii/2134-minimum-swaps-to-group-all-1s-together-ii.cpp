class Solution {
public:
    int minSwaps(vector<int>& nums) {

        int n = nums.size();

        int totalOnes = 0;

        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 1)
            {
                totalOnes++;
            }
        }

        if(totalOnes == 0 || totalOnes == n)
        {
            return 0;
        }

        int start = 0;
        int end = 0;
        int countOne = 0;
        int maxOnes = 0;

        while(end < n + totalOnes - 1)
        {
            if(nums[end % n] == 1)
            {
                countOne++;
            }
            
            if(end - start + 1 == totalOnes)
            {
                maxOnes = max(maxOnes, countOne);

                if(nums[start % n] == 1)
                {
                    countOne--;
                }

                start++;
            }

            end++;
        }

        return totalOnes - maxOnes;
    }
};