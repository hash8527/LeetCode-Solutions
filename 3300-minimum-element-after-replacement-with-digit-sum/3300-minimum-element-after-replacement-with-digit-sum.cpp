class Solution {
public:
    int minElement(vector<int>& nums) 
    {
        int current;
        int sum;
        int min;
        for (int i = 0; i < nums.size(); i++)
        {
            current = 0;
            sum = 0;
            while (nums[i] != 0)
            {
                current = nums[i] % 10;
                nums[i] /= 10;

                sum += current;
            }
            if (i == 0)
            {
                min = sum;
            }
            else if (sum < min)
            {
                min = sum;
            }
        }
        return min;
    }
};