class Solution {
public:
    int solve(int index , int buy , int transaction, vector<int>& prices,int n, vector<vector<vector<int>>>&dp)
    {
        if(index == prices.size() || transaction == 0)
        {
            return 0;
        }

        if(dp[index][buy][transaction] != -1)
        {
            return dp[index][buy][transaction];
        }

        // if buy karna available hain buy karlo and usme bhi do option han
        // like item ko lena hain ya nahi lena hai
        if(buy)
        {
            return dp[index][buy][transaction] = max(
                (-prices[index] + solve(index+1 , 0, transaction, prices,n,dp)),
                (0 + solve(index+1 , 1, transaction, prices,n,dp))
            );
        }

        // and if sell karna possible hain tou sell karlo and usme bhi do option
        // like item ko select karo ya to nahi karo
    
        return dp[index][buy][transaction] = max(
                (+prices[index] + solve(index+1 , 1, transaction-1, prices,n,dp)),
                (0 + solve(index+1, 0, transaction, prices,n,dp))
            );
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(3,-1)));

        return solve(0, 1, 2, prices,n,dp); 
    }
};