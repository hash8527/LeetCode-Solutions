class Solution {
public:
    int removeDuplicates(vector<int>& nums) 
    {
        int index = 0;
        vector <int> sorted;
        bool status;
        int *p1;

        for (int i = 0; i < nums.size(); i++)
        {
            status = false;
            p1 = &nums[i];
            for (int j = 0; j < sorted.size(); j++)
            {
                if (sorted[j] == nums[i])
                {
                    status = true;
                }
            }

            if (status == false)
            {
                nums[index] = *p1;
                sorted.push_back(*p1);
                index++;
            }
        }
        return index;
    }
};