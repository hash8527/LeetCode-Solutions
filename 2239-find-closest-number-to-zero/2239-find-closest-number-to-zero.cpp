class Solution {
public:
    int findClosestNumber(vector<int>& nums) 
    {
        int min = abs(nums[0]);
        int index = 0;

        for (int i = 1; i < nums.size(); i++)
        {
            if (abs(nums[i]) < min)
            {
                min = abs(nums[i]);
                index = i;
            }
            else if (abs(nums[i]) == min and nums[i] > nums[index])
            {
                min = abs(nums[i]);
                index = i;
            }
        }
        return nums[index];
    }
};