class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) 
    {
        vector<int> ans;
        bool status;
        int amount;

        for (int i = 0; i < prices.size(); i++)
        {
            status = false;
            for (int j = i + 1; j < prices.size(); j++)
            {
                amount = 0;
                if (prices[j] <= prices[i])
                {
                    amount = prices[i] - prices[j];
                    ans.push_back(amount);
                    status = true;
                    break;
                }
            }    
            if (status == false)
            {
                ans.push_back(prices[i]);  
            }                 
        }
        return ans;
    }
};