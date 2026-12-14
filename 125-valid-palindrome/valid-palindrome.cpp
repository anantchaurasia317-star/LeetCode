class Solution {
public:
    bool isPalindrome(string s) { 
        string str="";
        int l=s.size();
        for (int i=0;i<l;i++)
        {
            s[i]=tolower(s[i]);
        }
        for (int i=0;i<l;i++)
        {
            if ((s[i]>='a'&& s[i]<='z')||(s[i]>='0'&&s[i]<='9'))
            {
                str.push_back(s[i]);
            } 
        }
        int a=0; int b=str.size()-1;
        while (a<b)
        {
            if (str[a]==str[b])
            {
                a++;b--;
            }
            else return false;
        } return true;

        
    }
};