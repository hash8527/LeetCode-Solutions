class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) 
    {
        std::sort(people.begin(), people.end());
        int *left = &people[0];
        int *right = &people[people.size() - 1];
        int count = 0;
        int p = 0;

        while (left < right)
        {
            if (*left + *right <= limit)
            {
                left++;
            }
            right--;
            count++;
        }

        if (left == right)
        {
            count++;
        }
        return count;

    }
};