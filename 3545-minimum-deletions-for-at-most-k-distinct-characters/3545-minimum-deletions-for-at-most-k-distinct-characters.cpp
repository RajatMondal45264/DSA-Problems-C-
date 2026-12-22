class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char,int>mp;

        for(int i = 0; i < n; i++)
        {
            mp[s[i]]++;
        }

        if(mp.size() == k || mp.size() < k)
        {
            return 0;
        }
        
        vector<int>freq;

        for(auto it = mp.begin(); it != mp.end(); it++)
        {
            freq.push_back(it->second);
        }

        sort(freq.begin(),freq.end());

        int deletion = 0;
        int remove = mp.size() - k;

        for(int i  = 0; i < remove; i++)
        {
            deletion += freq[i];
        }

        return deletion;
    }
};