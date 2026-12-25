class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int sum = 0;
        int total = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            sum += i;
            total+= nums[i];
        }
        sum += nums.size();

        return sum - total;
    }
};