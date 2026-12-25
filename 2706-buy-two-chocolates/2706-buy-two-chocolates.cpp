class Solution {
public:
    int buyChoco(vector<int>& prices, int money) 
    {
        int minimum = prices[0] + prices[1];

        for (int i = 0; i < prices.size(); i++)
        {
            for (int j = i + 1; j < prices.size(); j++)
            {
                if (prices[i] + prices[j] < minimum)
                {   
                    minimum = prices[i] + prices[j];
                }
            }
        }   

        if (minimum > money)
        {
            return money;
        }
        else
        {
            return money - minimum;
        }
    }
};