class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string> pref(n);
        pref[0] = words[0];

        for(int i = 1; i < n; i++)
        {
            pref[i] = pref[i-1] + words[i];
        }

        for(int i = 0; i < pref.size(); i++)
        {
            if(pref[i].size() != s.size())
            {
                continue;
            }

            return (pref[i] == s);
        }

        return false;
    }
};