class Solution {
public:
    bool isPalindrome(string s) 
    {
        char *left = &s[0];
        char *right = &s[s.size() - 1];

        while (left < right)
        {
            if (!((*left >= 65 and *left <= 90) or (*left >= 97 and *left <= 122) or (*left >= 48 and *left <= 57)))
            {
                left++;
            }
            else if (!((*right >= 65 and *right <= 90) or (*right >= 97 and *right <= 122)  or (*right >= 48 and *right <= 57)))
            {
                right--;
            }
            else
            {
                if (*left >= 65 and *left <= 90)
                {
                    *left += 32;
                }
                if (*right >= 65 and *right <= 90)
                {
                    *right += 32;
                }

                if (*left != *right)
                {
                    return false;
                }
                left++;
                right--;
            }
        }
        return true;
    }
};