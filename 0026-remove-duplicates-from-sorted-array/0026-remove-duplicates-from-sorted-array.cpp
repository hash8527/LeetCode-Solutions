class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        int index = 1;
        int *p1 = &nums[0];

        for (int i = 1; i < nums.size(); i++)
        {
            if (nums[i] != *p1)
            {
                p1 = &nums[i];
                nums[index] = *p1;
                index++;
            }
        }
        return index;
    }
};