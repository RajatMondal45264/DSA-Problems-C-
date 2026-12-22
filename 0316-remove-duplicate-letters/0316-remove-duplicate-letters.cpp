class Solution {
public:
    string removeDuplicateLetters(string s) {
        
        unordered_map<char, int> freq;
        unordered_map<char, int> visited;

        for(int i = 0; i < s.size(); i++) 
        {
            freq[s[i]]++;
        }

        string ans = "";

        for(int i = 0; i < s.size(); i++) 
        {
            freq[s[i]]--;

            if(visited[s[i]] > 0) 
            {
                continue;
            }

            // agar bada element agaaya phele then pop it up 
            while(!ans.empty() && ans.back() > s[i] && freq[ans.back()] > 0) 
            {
                visited[ans.back()] = 0;
                ans.pop_back();
            }

            ans += s[i];
            visited[s[i]] = 1;
        }

        return ans;
    }
};
