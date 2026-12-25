class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) 
    {
        bool status = true;
        int places = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            if (nums[i] == 1)
            {
                count++;
                if (count == 1)
                {
                    places = 0;
                    continue;
                }
                else if (count > 1 and places >= k)
                {
                    places = 0;
                    continue;
                }
                else if (count > 1 and places < k)
                {
                    return false;
                }
            }
            places++;
        }
        return status;
    }
};