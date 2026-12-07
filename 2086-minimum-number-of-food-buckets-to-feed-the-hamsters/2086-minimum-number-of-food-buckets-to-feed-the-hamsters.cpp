class Solution {
public:
    int minimumBuckets(string hamsters) {
        int CountFood = 0;
        int i = 0;
        while(i < hamsters.size())
        {
            if(hamsters[i] == 'H')
            {
                if(i + 1 < hamsters.size() && hamsters[i+1] == '.')
                {
                    CountFood++;
                    i += 3;
                }
                else if(i - 1 >= 0 && hamsters[i-1] == '.')
                {
                    CountFood++;
                    i += 1;
                }
                else
                {
                    return -1;
                }
            }
            else
            {
                i++;
            }
        }

        return CountFood;
    }
};