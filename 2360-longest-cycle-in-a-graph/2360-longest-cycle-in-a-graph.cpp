class Solution {
public:
    void DetectCycle(int node, vector<vector<int>>&adj, vector<bool>&path, vector<bool>&visited, vector<int>&count , int &maxi)
    {
        visited[node] = 1;
        path[node] = 1;
        
        for(int j = 0; j < adj[node].size(); j++)
        {
            int neighbour = adj[node][j];
            if(path[neighbour])
            {
                int cycleLength = count[node] - count[neighbour] + 1;
                maxi = max(maxi , cycleLength);
            }
            
            else if(!visited[neighbour])
            {
                count[neighbour] = count[node] + 1;
                DetectCycle(neighbour, adj, path, visited, count, maxi);
            }
        }
        
        path[node] = 0;
    }

    int longestCycle(vector<int>& edges) {
        int v = edges.size();

        vector<vector<int>> adj(v);
        for(int i = 0; i < v; i++)
        {
            if(edges[i] != -1)
            {
                adj[i].push_back(edges[i]);
            }
        }

        vector<bool>visited(v,0);
        vector<bool>path(v,0);
        
        vector<int>count(v,0);
        int maxi = -1;
        
        for(int i = 0; i < v; i++)
        {
            if(!visited[i])
            {
                count[i] = 1;
                
                DetectCycle(i,adj,path,visited,count,maxi);
            }
        }
        
        return maxi;
    }
};