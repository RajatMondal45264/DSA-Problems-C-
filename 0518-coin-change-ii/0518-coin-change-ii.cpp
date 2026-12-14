class Solution {
public:

    int solve(int i, vector<int>& coins, int amount, vector<vector<int>>& dp)
    {
        int n = coins.size();

        if(amount == 0)
        {
            return 1;
        }

        if(i == n)
        {
            return 0;
        }

        if(dp[i][amount] != -1)
        {
            return dp[i][amount];
        }

        if(coins[i] > amount)
        {
            return dp[i][amount] = solve(i+1, coins, amount, dp);
        }

        int take = solve(i, coins, amount-coins[i], dp);

        int notTake = solve(i+1, coins, amount, dp);

        return dp[i][amount] = take + notTake;
    }

    int change(int amount, vector<int>& coins) {
        int n = coins.size();

        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        return solve(0, coins, amount, dp);
    }
};