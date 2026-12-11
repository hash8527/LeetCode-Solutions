class Solution {
public:
    bool checkIfPangram(string sentence) 
    {
        string alphabets = "";
        bool status;

        for (int i = 0; i < sentence.size(); i++)
        {
            status = true;
            for (int j = 0; j < alphabets.size(); j++)
            {
                if (sentence[i] == alphabets[j])
                {
                    status = false;
                    break;
                }
            }
            if (status == true)
            {
                alphabets += sentence[i];
            }
        }

        if (alphabets.size() == 26)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};