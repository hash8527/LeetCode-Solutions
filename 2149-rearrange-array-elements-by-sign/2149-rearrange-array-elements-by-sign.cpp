class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
        vector<int> less;
        vector<int> greater;
        vector<int> ans;
        int negI = 0;
        int posI = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] >= 0)
            {
                greater.push_back(nums[i]);
            }
            else
            {
                less.push_back(nums[i]);
            }
        }
        
        for (int i = 0; i < nums.size(); i++)
        {
            if (i % 2 == 0)
            {
                ans.push_back(greater[negI]);
                negI++;
            }
            else
            {
                ans.push_back(less[posI]);
                posI++;
            }
        }
        return ans;
    }
};