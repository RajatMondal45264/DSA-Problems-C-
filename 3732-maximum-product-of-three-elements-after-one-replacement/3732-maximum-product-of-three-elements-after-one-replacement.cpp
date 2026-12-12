class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first_max = LLONG_MIN;
        long long second_max = LLONG_MIN;

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] < 0)
            {
                int temp = -1 * nums[i];
                if(temp > first_max)
                {
                    second_max = first_max;
                    first_max = temp;
                }
                else if(temp > second_max)
                {
                    second_max = temp;
                }
            }
            else
            {
                int temp = 1 * nums[i];

                if(temp > first_max)
                {
                    second_max = first_max;
                    first_max = temp;
                }
                else if(temp > second_max)
                {
                    second_max = temp * 1;
                }
            }
        }

        return (first_max * second_max * 100000);
    }
};