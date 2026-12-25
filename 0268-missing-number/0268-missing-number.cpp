class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        bool status;
        int missing;

        for (int i = 0; i <= nums.size(); i++)
        {
            status = false;
            for (int j = 0; j < nums.size(); j++)
            {
                if (nums[j] == i)
                {
                    status = true;
                    break;
                }
            }
            if (status == true)
            {
                continue;
            }
            else
            {
                missing = i;
                return missing;
            }
        }
        return missing;
    }
};