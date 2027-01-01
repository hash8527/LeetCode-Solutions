class Solution {
public:
    string reverseVowels(string s) 
    {
        string vowels = "aeiouAEIOU";
        int gap = s.size() - 1;
        char *left = &s[0];
        char *right = &s[gap];

        while (left < right)
        {
            if (vowels.find(*left) == string::npos)
            {
                left++;
            }
            else if (vowels.find(*right) == string::npos)
            {
                right--;
            }
            else
            {
                swap(*left, *right);
                left++;
                right--;
            }
        }
        return s;
    }
};