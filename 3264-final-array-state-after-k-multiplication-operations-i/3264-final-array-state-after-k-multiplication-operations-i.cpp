class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) 
    {
        int min;
        int index;
        for (int i = 0; i < k; i++)
        {
            min = nums[0];
            index = 0;
            for (int j = 1; j < nums.size(); j++)
            {
                if (nums[j] < min)
                {
                    min = nums[j];
                    index = j;
                }
            }

            nums[index] = nums[index] * multiplier;
        }
        return nums;
    }
};