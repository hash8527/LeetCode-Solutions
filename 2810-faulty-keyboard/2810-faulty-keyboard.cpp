class Solution {
public:
    string finalString(string s) 
    {   
        string final;
        string temp;

        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] != 'i')
            {
                final += s[i];
            }
            else
            {
                temp = final;
                final = "";

                for (int i = temp.size() - 1; i >= 0; i--)
                {
                    final += temp[i];
                }
            }
        }   
        return final;
    }
};