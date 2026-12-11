class Solution {
public:
    bool halvesAreAlike(string s) 
    {
        int half = s.size() / 2;
        int v1 = 0, v2 = 0;

        for (int i = 0; i < half; i++)
        {
            if (s[i] == 'a' or s[i] == 'e' or s[i] == 'i' or s[i] == 'o' or s[i] == 'u')
            {
                v1++;
            }
            else if (s[i] == 'A' or s[i] == 'E' or s[i] == 'I' or s[i] == 'O' or s[i] == 'U')
            {
                v1++;
            }
        }

        for (int i = half; i < s.size(); i++)
        {
            if (s[i] == 'a' or s[i] == 'e' or s[i] == 'i' or s[i] == 'o' or s[i] == 'u')
            {
                v2++;
            }
            else if (s[i] == 'A' or s[i] == 'E' or s[i] == 'I' or s[i] == 'O' or s[i] == 'U')
            {
                v2++;
            }
        }

        if (v1 == v2)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};