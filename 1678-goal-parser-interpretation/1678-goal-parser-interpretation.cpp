class Solution {
public:
    string interpret(string command) 
    {
        string parser;
        string mid;

        for (int i = 0; i < command.size();)
        {
            if (command[i] == 'G')
            {
                parser += 'G';
                i++;
            }
            else if (command[i] == '(' and command[i + 1] == ')')
            {
                parser += 'o';
                i += 2;
            }
            else
            {
                parser += "al";
                i += 4;
            }
        }
        return parser;
    }
};