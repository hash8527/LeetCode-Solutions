class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int *left = &height[0];
        int *right = &height[height.size() - 1];
        int max = 0;

        while (left < right)
        {
            if (((right - left) * std::min(*left, *right)) > max)
            {
                max = (right - left) * std::min(*left, *right);
            }
            
            if (min(*left, *right) == *left)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return max;
    }
};