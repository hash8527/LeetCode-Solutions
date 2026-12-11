class Solution {
public:
    double average(vector<int>& salary) 
    {
        int min = salary[0], max = salary[0];
        double average = salary[0];

        for (int i = 1; i < salary.size(); i++)
        {
            if (salary[i] > max)
            {
                max = salary[i];
            }
            else if (salary[i] < min)
            {
                min = salary[i];
            }

            average += salary[i];
        }

        return ((average - max - min) / (salary.size() - 2));
    }
};