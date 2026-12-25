class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) 
    {
        int count = 0;
        int max = 0;
        int index = 0;
        vector<int> ans;

        for (int i = 0; i < mat.size(); i++)
        {
            count = 0;
            for (int j = 0; j < mat[i].size(); j++)
            {
                if (mat[i][j] == 1)
                {
                    count++;
                }
            }
            if (count > max)
            {
                max = count;
                index = i;
            }
        }
        ans.push_back(index);
        ans.push_back(max);
        return ans;
    }
};