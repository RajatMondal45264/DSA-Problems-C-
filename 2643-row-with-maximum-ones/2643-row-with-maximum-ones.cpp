class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int n = mat.size();
        unordered_map<int,int> mp;
        int maxVal = INT_MIN;
        int maxKey = 0;

        for(int i = 0; i < n; i++)
        {
            int count = 0;

            for(int j = 0; j < mat[0].size(); j++)
            {
                if(mat[i][j] == 1)
                {
                    count++;
                }
            }

            if(count > maxVal)
            {
                maxVal = count;
                maxKey = i;
            }
        }
    
        return {maxKey, maxVal};
    }
};