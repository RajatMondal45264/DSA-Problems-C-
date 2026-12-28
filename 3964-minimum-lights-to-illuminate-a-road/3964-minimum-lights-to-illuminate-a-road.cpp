class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<pair<int,int>>ranges;

        // calculating ranges for each light source 
        for(int i = 0; i < n; i++)
        {
            if(lights[i] > 0)
            {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]); 

                ranges.push_back({l,r});
            }
        }

        sort(ranges.begin(),ranges.end());
        int ans = 0;
        int last = -1;

        // merging and calculating gaps
        for(int i = 0; i < ranges.size(); i++)
        {
            int l = ranges[i].first;
            int r = ranges[i].second;

            if(l > last + 1)
            {
                int gap = l - last - 1;
                ans += (gap+2) / 3;
            }

            last = max(last , r);
        }

        if(last < n - 1)
        {
            int gap = n - last - 1;
            ans += (gap+2) / 3;
        }

        return ans;
    }
};