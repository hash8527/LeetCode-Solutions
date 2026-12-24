class Solution {
public:
    vector<string> divideString(string s, int k, char fill) 
    {
        vector<string> ans;

        int index = 0;
        string c;

        while (index < s.size())
        {
            c = "";
            for (int i = 0; i < k; i++)
            {
                if (index >= s.size())
                {
                    c.push_back(fill);
                }
                else
                {
                    c.push_back(s[index]);
                }
                index++;
            }
            ans.push_back(c);
        }
        return ans;
    }
};