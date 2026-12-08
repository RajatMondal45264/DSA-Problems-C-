class Solution {
public:
    unordered_map<int,int>parent;

    int findParent(int x)
    {
        if(parent[x] == x)
        {
            return x;
        }

        return parent[x] = findParent(parent[x]);
    }

    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int start = 0;
        int end = n-1;

        // DSU Initialization
        for(int i = 0; i < n; i++)
        {
            parent[nums[i]] = nums[i];
        }

        while(start < end)
        {
            int x = nums[start];
            int y = nums[end];

            if(x != y)
            {
                int rootX = findParent(x);
                int rootY = findParent(y);

                if(rootX != rootY)
                {
                    parent[rootX] = rootY;
                    count++;
                }
            }

            start++;
            end--;
        }

        return count;
    }
};