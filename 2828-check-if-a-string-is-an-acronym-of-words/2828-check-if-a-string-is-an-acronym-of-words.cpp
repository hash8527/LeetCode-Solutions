class Solution {
public:
    bool isAcronym(vector<string>& words, string s) 
    {
        string acronym;

        for (int i = 0; i < words.size(); i++)
        {
            acronym += words[i][0];
        }
        if (s == acronym)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};