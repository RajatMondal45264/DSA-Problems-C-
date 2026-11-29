class Solution {
public:

    int isPossible(vector<int>&nums, int p, int mid)
    {
        int n = nums.size();
        int count = 0;
        int i = 0;
        
        while(i < n - 1)
        {
            if(nums[i+1] - nums[i] <= mid)
            {
                count++;
                i += 2;
            }
            else
            {
                i++;
            }

            if(count >= p)
            {
                return true;
            }
        }

        return false;
    }

    int minimizeMax(vector<int>& nums, int p) {
        int n = nums.size();
        sort(nums.begin(),nums.end());

        int low = 0;
        int high = nums.back() - nums.front();
        int ans = high;

        while(low <= high)
        {
            int mid = low + (high - low) / 2;

            if(isPossible(nums,p,mid))
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return ans;
    }
};