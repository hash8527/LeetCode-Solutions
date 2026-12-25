class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) 
    {
        int min = nums[0];
        int max = nums[0];

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] < min)
            {
                min = nums[i];
            }
            else if (nums[i] > max)
            {
                max = nums[i];
            }
        }

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] != min and nums[i] != max)
            {
                return nums[i];
            }
        }
        return -1;
    }
};