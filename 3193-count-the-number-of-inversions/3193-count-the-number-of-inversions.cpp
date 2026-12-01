class Solution {
public:
    const int MOD = 1e9 + 7;

    int solve(int i, int j, vector<int>& required, vector<vector<int>>& dp)
    {
        if (j < 0)
        {
            return 0;
        }

        if (j > (i * (i - 1)) / 2)
        {
            return 0;
        }

        if (i == 0)
        {
            if (j == 0)
            {
                return 1;
            }

            return 0;
        }

        if (required[i - 1] != -1 && required[i - 1] != j)
        {
            return 0;
        }

        if (dp[i][j] != -1)
        {
            return dp[i][j];
        }

        long long ans = 0;

        for (int k = 0; k < i; k++)
        {
            int ways = solve(i - 1, j - k, required, dp);

            ans = (ans + ways) % MOD;
        }

        return dp[i][j] = ans;
    }

    int numberOfPermutations(int n, vector<vector<int>>& requirements)
    {
        vector<int> required(n, -1);

        for (int i = 0; i < requirements.size(); i++)
        {
            int end = requirements[i][0];
            int cnt = requirements[i][1];

            required[end] = cnt;
        }

        int maxInv = (n * (n - 1)) / 2;

        vector<vector<int>> dp(n + 1, vector<int>(maxInv + 1, -1));

        if (required[n - 1] != -1)
        {
            return solve(n, required[n - 1], required, dp);
        }

        int ans = 0;

        for (int j = 0; j <= maxInv; j++)
        {
            int ways = solve(n, j, required, dp);

            ans = (ans + ways) % MOD;
        }

        return ans;
    }
};