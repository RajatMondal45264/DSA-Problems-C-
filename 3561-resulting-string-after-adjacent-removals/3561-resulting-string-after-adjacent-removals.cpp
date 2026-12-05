class Solution {
public:
    string resultingString(string s) {
        stack<char>st;

        for(int i = 0; i < s.size();i++)
        {
            if(!st.empty())
            {
                char a = st.top();
                char b = s[i];

                if(abs(a-b) == 1 || abs(a-b) == 25)
                {
                    st.pop();
                    continue;
                }
            }

            st.push(s[i]);
        }

        string ans = "";
        while(!st.empty())
        {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }
};