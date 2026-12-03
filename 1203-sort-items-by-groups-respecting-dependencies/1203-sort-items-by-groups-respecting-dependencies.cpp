class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj, vector<int> indeg)
    {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < indeg.size(); i++)
        {
            if(indeg[i] == 0)
                q.push(i);
        }

        while(!q.empty())
        {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int j = 0; j < adj[node].size(); j++)
            {
                int v = adj[node][j];

                indeg[v]--;

                if(indeg[v] == 0)
                {
                    q.push(v);
                }
            }
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,vector<vector<int>>& beforeItems) {

        // Assign new groups
        for(int i = 0; i < n; i++)
        {
            if(group[i] == -1)
                group[i] = m++;
        }

        // Item Graph
        vector<vector<int>> ItemGraph(n);

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < beforeItems[i].size(); j++)
            {
                int u = beforeItems[i][j];
                int v = i;

                ItemGraph[u].push_back(v);
            }
        }

        // Group Graph
        vector<vector<int>> groupGraph(m);

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < beforeItems[i].size(); j++)
            {
                int u = beforeItems[i][j];
                int v = i;

                int groupU = group[u];
                int groupV = group[v];

                if(groupU != groupV)
                    groupGraph[groupU].push_back(groupV);
            }
        }

        // Remove duplicate group edges
        for(int i = 0; i < m; i++)
        {
            sort(groupGraph[i].begin(), groupGraph[i].end());

            groupGraph[i].erase(
                unique(groupGraph[i].begin(), groupGraph[i].end()),
                groupGraph[i].end()
            );
        }

        // Item Indegree
        vector<int> ItemIndeg(n, 0);

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < ItemGraph[i].size(); j++)
                ItemIndeg[ItemGraph[i][j]]++;
        }

        // Group Indegree
        vector<int> GroupIndeg(m, 0);

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < groupGraph[i].size(); j++)
                GroupIndeg[groupGraph[i][j]]++;
        }

        // Topological Sort
        vector<int> itemOrder = topoSort(ItemGraph, ItemIndeg);
        vector<int> groupOrder = topoSort(groupGraph, GroupIndeg);

        if(itemOrder.size() != n || groupOrder.size() != m)
            return {};

        // Store items group-wise
        unordered_map<int, vector<int>> GroupToItems;

        for(int i = 0; i < itemOrder.size(); i++)
        {
            int item = itemOrder[i];
            int itemGroup = group[item];

            GroupToItems[itemGroup].push_back(item);
        }

        // Build final answer
        vector<int> result;

        for(int i = 0; i < groupOrder.size(); i++)
        {
            int g = groupOrder[i];

            for(int j = 0; j < GroupToItems[g].size(); j++)
            {
                result.push_back(GroupToItems[g][j]);
            }
        }

        return result;
    }
};
