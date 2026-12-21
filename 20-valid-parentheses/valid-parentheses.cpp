class Solution
{
public:
    bool isValid(string s)
    {
        if (s == "")
            return true;
        if (s[0] == ')' || s[0] == '}' || s[0] == ']')
            return false;
        int l = s.size();
        vector<char> v;
        int p = 0;
        for (int i = 0; i < l; i++)
        {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
            {
                v.push_back(s[i]);
            }
            else
            {if (v.empty())
                    return false;
                if (s[i] == ')')
                {
                    if (v[v.size() - 1] == '(')
                    {
                        v.pop_back();
                    }
                    else
                        return false;
                }
                if (s[i] == '}')
                {
                    if (v[v.size() - 1] == '{')
                    {
                        v.pop_back();
                    }
                    else
                        return false;
                }
                if (s[i] == ']')
                {
                    if (v[v.size() - 1] == '[')
                    {
                        v.pop_back();
                    }
                    else
                        return false;
                }
            }
        }
        if (v.size() == 0)
            return true;
        else
            return false;
    }
};