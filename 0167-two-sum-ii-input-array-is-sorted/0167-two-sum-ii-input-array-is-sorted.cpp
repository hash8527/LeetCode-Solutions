class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        int leftIndex = 0;
        int *left = &numbers[leftIndex];
        int rightIndex = numbers.size() - 1;
        int *right = &numbers[rightIndex];
        int sum;

        vector<int> indexes;

        while (left < right)
        {
            sum = *left + *right;
            if (sum == target)
            {
                indexes.push_back(leftIndex + 1);
                indexes.push_back(rightIndex + 1);
                break;
            }
            else if (sum > target)
            {
                right--;
                rightIndex--;
            }
            else if (sum < target)
            {
                left++;
                leftIndex++;
            }
        }
        return indexes;
    }
};