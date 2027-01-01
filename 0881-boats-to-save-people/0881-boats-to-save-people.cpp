class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) 
    {
        std::sort(people.begin(), people.end());
        int *left = &people[0];
        int *right = &people[people.size() - 1];
        int count = 0;

        while (left <= right)
        {
            if (*left + *right <= limit)
            {
                count++;
                left++;
                right--;
            }
            else if (*left + *right > limit)
            {
                count++;
                right--;
            }
            else if (left == right)
            {
                count++;
            }
        }
        return count;

    }
};