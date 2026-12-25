class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) 
    {
        bool status;
        while (true)
        {
            status = false;
            for (int i = 0; i < nums.size(); i++)
            {
                if (nums[i] == original)
                {
                    status = true;
                    break;
                }
            }
            if (status == false)
            {
                break;
            }
            else
            {
                original *= 2;
            }
        }
        return original;
    }
};