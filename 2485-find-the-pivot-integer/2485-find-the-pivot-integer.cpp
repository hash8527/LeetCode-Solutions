class Solution {
public:
    int pivotInteger(int n) 
    {
        int sum1;
        int sum2;

        for (int i = 1; i <= n; i++)
        {
            sum1 = 0;
            for (int j = 0; j <= i; j++)
            {
                sum1 += j;
            }

            sum2 = 0;
            for (int j = i; j <= n; j++)
            {
                sum2 += j;
            }

            if (sum1 == sum2)
            {
                return i;
            }
        }
        return -1;
    }
};