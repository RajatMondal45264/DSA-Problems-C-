class Solution {
public:
    int memo[1 << 22];

    int solve(int mask, int n, vector<int>& indegree,vector<vector<int>>& adj,vector<int>& score)
    {
        if(mask == (1 << n) - 1)
        {
            return 0;
        }

        if(memo[mask] != -1)
        {
            return memo[mask];
        }

        int pos = __builtin_popcount((unsigned)mask) + 1;

        int best = INT_MIN;

        for(int i = 0; i < n; i++)
        {
            if(mask & (1 << i)) continue;

            if(indegree[i] != 0) continue;

            for(int neigh : adj[i])
            {
                indegree[neigh]--;
            }

            int curr = score[i] * pos + solve(mask | (1 << i), n, indegree, adj, score);

            best = max(best, curr);

            for(int neigh : adj[i])
            {
                indegree[neigh]++;
            }
        }

        return memo[mask] = best;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score)
    {
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);

        for(auto &edge : edges)
        {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, n, indegree, adj, score);
    }
};