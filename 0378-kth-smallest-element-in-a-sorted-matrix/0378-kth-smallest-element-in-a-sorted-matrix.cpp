class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        
        // {value, {row, col}}
        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        // First element of every row
        for(int i = 0; i < n; i++)
        {
            pq.push({matrix[i][0], {i, 0}});
        }

        int ans = -1;

        while(k--)
        {
            auto curr = pq.top();
            pq.pop();

            int val = curr.first;
            int row = curr.second.first;
            int col = curr.second.second;

            ans = val;

            // Push next element of same row
            if(col + 1 < n)
            {
                pq.push({matrix[row][col+1], {row, col+1}});
            }
        }

        return ans;
    }
};