class Solution {
public:
    int secondHighest(string s) {
        int firstMax = -1;
        int secondMax = -1;

        for(int i = 0; i < s.size(); i++)
        {
            if(isdigit(s[i]))
            {
                int digit = s[i] - '0';

                if(digit > firstMax)
                {
                    secondMax = firstMax;
                    firstMax = digit;
                }
                else if(digit > secondMax && digit < firstMax)
                {
                    secondMax = digit;
                }
            }
        }

        return secondMax;
    }
};