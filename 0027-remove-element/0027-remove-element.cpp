class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        int index = 0;
        int *p;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] != val)
            {
                p = &nums[i];
                nums[index] = *p;
                index++;
            }
        }
        return index;
    }
};