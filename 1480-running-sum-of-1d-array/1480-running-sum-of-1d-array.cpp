class Solution {
public:
    vector<int> runningSum(vector<int>& nums) 
    {
        int *p;
        int sum;

        for (int i = 0; i < nums.size(); i++)
        {
            p = &nums[i];
            sum += *p;
            *p = sum;
        }
        return nums;
    }
};