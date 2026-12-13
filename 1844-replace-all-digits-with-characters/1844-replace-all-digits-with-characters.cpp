class Solution {
public:
    char shift(char prev , char curr)
    {
        int shiftBy = curr - '0';
        char shiftedChar = (char)(prev + shiftBy);

        return shiftedChar;
    }
    string replaceDigits(string s) {
        int n = s.size();

        for(int i = 0; i < n; i++)
        {
            if(i % 2 != 0)
            {
                s[i] = shift(s[i-1],s[i]);
            }
        }

        return s;
    }
};