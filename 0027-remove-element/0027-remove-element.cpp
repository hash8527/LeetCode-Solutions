class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        int k = 0;
        int *p;

        for (int i = 0; i < nums.size(); i++)
        {
            p = &nums[i];
            if (*p != val)
            {
                nums[k] = *p;
                k++;
            }
        }
        return k;
    }
};