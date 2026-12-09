class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        int m = sub.size();
        int n = s.size();

        unordered_map<char, vector<char>> mp;

        for(int i = 0; i < mappings.size(); i++)
        {
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }

        for(int i = 0; i <= n-m; i++)
        {
            bool found = true;

            for(int j = 0; j < m; j++)
            {
                if(s[i+j] == sub[j])
                {
                    continue;
                }

                if(find(mp[sub[j]].begin(), mp[sub[j]].end(), s[i+j]) == mp[sub[j]].end())
                {
                    found = false;
                    break;
                }
            }

            if(found)
            {
                return true;
            }
        }

        return false;
    }
};