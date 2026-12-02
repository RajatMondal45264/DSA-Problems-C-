class Solution {
public:

    vector<int> parent, sz;

    int findParent(int x)
    {
        if(parent[x] == x)
        {
            return x;
        }

        return parent[x] = findParent(parent[x]);
    }

    void unionSet(int a, int b)
    {
        a = findParent(a);
        b = findParent(b);

        if(a == b)
        {
            return;
        }

        if(sz[a] < sz[b])
        {
            swap(a, b);
        }

        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs)
    {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for(int i = 0; i < n; i++)
        {
            parent[i] = i;
        }

        for(int i = 0; i < pairs.size(); i++)
        {
            unionSet(pairs[i][0], pairs[i][1]);
        }

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++)
        {
            int root = findParent(i);
            mp[root].push_back(i);
        }

        for(auto it = mp.begin(); it != mp.end(); it++)
        {
            vector<int> indices = it->second;
            vector<char> chars;

            for(int i = 0; i < indices.size(); i++)
            {
                chars.push_back(s[indices[i]]);
            }

            sort(indices.begin(), indices.end());
            sort(chars.begin(), chars.end());

            for(int i = 0; i < indices.size(); i++)
            {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};
