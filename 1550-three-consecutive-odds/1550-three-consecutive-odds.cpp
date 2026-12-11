class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) 
    {
        bool status = false;
        for (int i = 0; i < arr.size(); i++)
        {
            if (i + 2 < arr.size())
            {
                if (arr[i] % 2 == 1 and arr[i + 1] % 2 == 1 and arr[i + 2] % 2 == 1)
                {
                    status = true;
                    break;
                }
            }
        }    
        return status;
    }
};