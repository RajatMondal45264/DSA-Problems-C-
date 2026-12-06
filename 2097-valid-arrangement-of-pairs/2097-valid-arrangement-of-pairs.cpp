class Solution {
public:
    void DFS(int node , unordered_map<int, vector<int>>& adj, vector<int>&EularPath)
    {
        while(adj[node].size() > 0)
        {
            int next = adj[node].back();
            adj[node].pop_back();

            DFS(next,adj,EularPath);
        }

        EularPath.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>>adj;
        unordered_map<int,int>InDeg , OutDeg;

        // Degree Calculation and Adjecency List Build
        for(int i = 0; i < pairs.size(); i++)
        {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            InDeg[v]++;
            OutDeg[u]++;
        }

        //Find Start Vertex Of the Eulerian Path
        int start = pairs[0][0];
        for(int i = 0; i < pairs.size(); i++)
        {
            int node = pairs[i][0];

            if(OutDeg[node] - InDeg[node] == 1)
            {
                start = node;
                break;
            }
        }

        // Apply DFS 
        vector<int>EularPath;
        DFS(start,adj,EularPath);

        reverse(EularPath.begin(),EularPath.end());

        // Storing ans from the path as Graph
        vector<vector<int>> ans;
        for(int i = 0; i < EularPath.size()-1; i++)
        {
            ans.push_back({EularPath[i], EularPath[i + 1]});
        }

        return ans;
    }
};