class Solution {
public:
bool check (string s1,int a1,int b1)
{
    while (a1<b1)
    {
        if(s1[a1]!=s1[b1])
        return false;
        a1++; b1--;
    }
    return true;


}
    bool validPalindrome(string s)
     {
        if (s.empty())
        return true;
         int a=0; int l=s.size(); int b=l-1; 
        while (a<b)
        {
            if (s[a]==s[b])
            {
                a++;b--;
            }
            else if (check(s,a+1,b)|| check (s,a,b-1))
            { return true;
            }
             else return false;

         } return true;

        
        
    }
};