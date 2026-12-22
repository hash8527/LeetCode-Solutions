class Solution {
public:
    bool isCircularSentence(string sentence) 
    {
        bool status = true;

        if (sentence[0] == sentence[sentence.size() - 1])
        {
            for (int i = 0; i < sentence.size(); i++)
            {
                if (sentence[i] == ' ' and sentence[i - 1] != sentence[i + 1])
                {
                    status = false;
                    break;
                }
            }
        }
        else
        {
            status = false;
        }
        return status;
    }
};