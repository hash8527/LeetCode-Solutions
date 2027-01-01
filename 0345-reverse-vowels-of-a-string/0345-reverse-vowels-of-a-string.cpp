class Solution {
public:
    string reverseVowels(string s) 
    {
        string vowels = "aeiouAEIOU";
        char *left = &s[0];
        char *right = &s[s.size() - 1];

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