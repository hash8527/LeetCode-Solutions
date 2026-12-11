class Solution {
public:
    string replaceDigits(string s) 
    {
        int ascii = 0;
        char toAdd;
        int demo;
        for (int i = 1; i < s.size(); i += 2)
        {
            ascii = s[i - 1];
            ascii += s[i] - '0';
            toAdd = ascii;
            s[i] = toAdd;
        }
        return s;
    }
};