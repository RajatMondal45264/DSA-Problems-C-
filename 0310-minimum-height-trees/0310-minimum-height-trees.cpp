class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {

        if(n == 1)
        {
            return {0};
        }

        vector<vector<int>> adj(n);
        for(int i = 0; i < edges.size(); i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> Degree(n, 0);
        for(int i = 0; i < n; i++)
        {
            Degree[i] = adj[i].size();
        }

        queue<int> q;
        for(int i = 0; i < n; i++)
        {
            if(Degree[i] == 1)
            {
                q.push(i);
            }
        }

        while(n > 2)
        {
            int size = q.size();

            n -= size;

            while(size--)
            {
                int u = q.front();
                q.pop();

                for(int j = 0; j < adj[u].size(); j++)
                {
                    int neighbour = adj[u][j];
                    Degree[neighbour]--;
                    if(Degree[neighbour] == 1)
                    {
                        q.push(neighbour);
                    }
                }
            }
        }

        vector<int> result;
        while(!q.empty())
        {
            result.push_back(q.front());
            q.pop();
        }

        return result;
    }
};