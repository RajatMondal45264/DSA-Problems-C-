class Solution {
public:
    int row[4] = {-1, 1, 0, 0};
    int col[4] = {0, 0, -1, 1};

    int m,n;

    bool valid(int i, int j) 
    {
        return i >= 0 && i < m && j >= 0 && j < n;
    }

    void dfs(vector<vector<int>>&land, int i, int j, int &r2, int &c2)
    {
        land[i][j] = 0;

        r2 = max(r2,i);
        c2 = max(c2,j);

        for(int k = 0; k < 4; k++)
        {
            int new_i = i + row[k];
            int new_j = j + col[k];

            if(valid(new_i, new_j) && land[new_i][new_j] == 1)
            {
                dfs(land, new_i, new_j, r2, c2);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>>result;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(land[i][j] == 1)
                {
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;

                    dfs(land, i, j, r2, c2);
                    result.push_back({r1,c1,r2,c2});
                }
            }
        }

        return result;
    }
};