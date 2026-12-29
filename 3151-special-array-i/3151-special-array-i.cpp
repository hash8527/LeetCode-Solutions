class Solution {
public:
    bool isArraySpecial(vector<int>& nums) 
    {
        bool status = true;;

        for (int i = 0; i < nums.size() - 1; i++)
        {
            if (nums[i] % 2 == nums[i + 1] % 2)
            {
                status = false;
            }
        }
        return status;
    }
};