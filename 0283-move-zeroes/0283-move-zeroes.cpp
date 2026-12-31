class Solution {
public:
    void moveZeroes(vector<int>& nums) 
    {
        int *p;
        int k = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            p = &nums[i];
            if (*p != 0)
            {
                nums[k] = *p;
                k++;
            }
        }

        for (; k < nums.size(); k++)
        {
            nums[k] = 0;
        }
    }
};