class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // state[i] = 0 -> OFF
        // state[i] = 1 -> ON
        vector<int> state(101, 0);

        // toggle bulbs
        for(int i = 0; i < bulbs.size(); i++)
        {
            int x = bulbs[i];

            // toggle
            if(state[x] == 0)
            {
                state[x] = 1;
            }
            else
            {
                state[x] = 0;
            }
        }

        // collect ON bulbs
        vector<int> ans;
        for(int i = 1; i <= 100; i++)
        {
            if(state[i] == 1)
            {
                ans.push_back(i);
            }
        }

        return ans;
    }
};