class Solution {
public:
    void reverseString(vector<char>& s) 
    {
        char *p1;
        char *p2;
        int gap = s.size() - 1;

        for (int i = 0; i < s.size() / 2; i++)
        {
            p1 = &s[i];
            p2 = &s[i + gap];
            gap -= 2;

            swap(*p1, *p2);
        }
    }
};