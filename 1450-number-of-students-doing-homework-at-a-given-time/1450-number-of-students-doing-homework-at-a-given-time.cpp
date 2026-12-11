class Solution {
public:
    int busyStudent(vector<int>& startTime, vector<int>& endTime, int queryTime) 
    {
        int count = 0;
        int s, e;

        for (int i = 0; i < startTime.size(); i++)
        {
            s = startTime[i];
            e = endTime[i];

            if (s == queryTime or e == queryTime)
            {
                count++;
            }
            else if (s < queryTime and e > queryTime)
            {
                count++;
            }
        }
        return count;
    }
};