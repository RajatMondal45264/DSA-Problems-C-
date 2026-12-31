class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int n = edges.size() + 1;
        vector<int> degree(n + 1, 0);
        vector<vector<int>> adj(n + 1);
        vector<int> removed(n + 1, 0);

        for(int i = 0; i < edges.size(); i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            degree[u]++;
            degree[v]++;
        }

        queue<int> q;
        for(int i = 1; i <= n; i++)
        {
            if(degree[i] == 1)
            {
                q.push(i);
            }
        }

        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            removed[node] = 1;

            for(int j = 0; j < adj[node].size(); j++)
            {
                int neighbour = adj[node][j];

                if(degree[neighbour] > 0)
                {
                    degree[neighbour]--;
                }
            }

            degree[node] = 0;
        }

        for(int i = 1; i <= n; i++)
        {
            if(removed[i] == 0)
            {
                return i;
            }
        }

        return -1;
    }
};