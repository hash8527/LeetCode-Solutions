class Solution {
public:
    int maximumValue(vector<string>& strs) 
    {
        string type;
        int max = 0;

        for (int i = 0; i < strs.size(); i++)
        {
            type = "int";
            for (int j = 0; j < strs[i].size(); j++)
            {
                if (strs[i][j] >= 65 and strs[i][j] <= 122)
                {
                    type = "string";
                    break;
                }
            }
            if (type == "int" and stoi(strs[i]) > max)
            {
                max = stoi(strs[i]);
            }
            else if (type == "string")
            {
                if (strs[i].size() > max)
                {
                    max = strs[i].size();
                }
            }
        } 
        return max;
    }
};