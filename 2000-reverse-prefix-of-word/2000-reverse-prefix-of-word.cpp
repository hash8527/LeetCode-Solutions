class Solution {
public:
    string reversePrefix(string word, char ch) 
    {
        int position = 0;
        bool status = false;
        char *p1;
        char *p2;

        for (int i = 0; i < word.size(); i++)
        {
            if (word[i] == ch)
            {
                status = true;
                position = i + 1;
                break;
            }
        }

        if (status == false)
        {
            return word;
        }
        else
        {
            int loop = position / 2;
            position -= 1;
            for (int i = 0; i < loop; i++)
            {
                p1 = &word[i];
                p2 = &word[i + (position)];
                position -= 2;
                swap(*p1, *p2);
            }
        }
        return word;
    }
};