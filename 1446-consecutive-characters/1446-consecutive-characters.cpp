class Solution {
public:
    int maxPower(string s) 
    {
        int count = 1;
        int max = 0;
        char prev = s[0];

        for (int i = 1; i < s.size(); i++)
        {
            if (s[i] != prev)
            {
                prev = s[i];
                if (count > max)
                {
                    max = count;
                }
                count = 1;
            }
            else
            {
                count++;
            }
        }

        if (count > max)
        {
            max = count;
        }
        return max;
    }
};