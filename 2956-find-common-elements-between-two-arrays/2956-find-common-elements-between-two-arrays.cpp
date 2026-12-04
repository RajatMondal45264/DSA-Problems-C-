class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();
        int ans1 = 0;
        int ans2 = 0;

        for(int i = 0;i<n1;i++)
        {
            for(int j = 0;j<n2;j++)
            {
                if(nums1[i] == nums2[j])
                {
                    ans1++;
                    break;
                }
            }
        }

        for(int i = 0;i<n2;i++)
        {
            for(int j = 0;j<n1;j++)
            {
                if(nums2[i] == nums1[j])
                {
                    ans2++;
                    break;
                }
            }
        }

        return {ans1,ans2};
    }
};