
class Solution {
public:
    int dp[41][41][2001];

    bool dfs(int i, int j, int diff, string &s1, string &s2)
    {
        if(i == s1.size() && j == s2.size())
        {
            return diff == 0;
        }

        if(dp[i][j][diff + 1000] != -1)
        {
            return dp[i][j][diff + 1000];
        }

        // Parse numbers from s1
        if(i < s1.size() && isdigit(s1[i]))
        {
            int num = 0;

            for(int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++)
            {
                num = num * 10 + (s1[k] - '0');

                if(dfs(k + 1, j, diff + num, s1, s2))
                {
                    return dp[i][j][diff + 1000] = true;
                }
            }
        }

        // Parse numbers from s2
        if(j < s2.size() && isdigit(s2[j]))
        {
            int num = 0;

            for(int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++)
            {
                num = num * 10 + (s2[k] - '0');

                if(dfs(i, k + 1, diff - num, s1, s2))
                {
                    return dp[i][j][diff + 1000] = true;
                }
            }
        }

        // s1 has extra unmatched characters
        if(diff > 0 && j < s2.size() && isalpha(s2[j]))
        {
            if(dfs(i, j + 1, diff - 1, s1, s2))
            {
                return dp[i][j][diff + 1000] = true;
            }
        }

        // s2 has extra unmatched characters
        if(diff < 0 && i < s1.size() && isalpha(s1[i]))
        {
            if(dfs(i + 1, j, diff + 1, s1, s2))
            {
                return dp[i][j][diff + 1000] = true;
            }
        }

        // Both sides balanced: characters must match
        if(diff == 0 && i < s1.size() && j < s2.size() && isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j])
        {
            if(dfs(i + 1, j + 1, diff, s1, s2))
            {
                return dp[i][j][diff + 1000] = true;
            }
        }

        return dp[i][j][diff + 1000] = false;
    }

    bool possiblyEquals(string s1, string s2)
    {
        memset(dp, -1, sizeof(dp));
        return dfs(0, 0, 0, s1, s2);
    }
};
