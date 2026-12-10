class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();

        int top = 0;
        int bottom = row-1;
        int left = 0;
        int right = col-1;
        vector<int>ans;

        while(left <= right && top <= bottom)
        {
            // left to right 
            for(int i = left; i <= right; i++)
            {
                ans.push_back(matrix[top][i]);
            }

            top++;

            // top to bottom
            for(int i = top; i <= bottom; i++)
            {
                ans.push_back(matrix[i][right]);
            }

            right--;

            if(top <= bottom)
            {
                for(int i = right; i >= left; i--)
                {
                    ans.push_back(matrix[bottom][i]);
                }

                bottom--;
            }

            if(left <= right)
            {
                for(int i = bottom; i >= top; i--)
                {
                    ans.push_back(matrix[i][left]);
                }

                left++;
            }
        }

        return ans;
    }
};