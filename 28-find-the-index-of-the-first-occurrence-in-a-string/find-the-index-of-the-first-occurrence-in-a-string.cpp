class Solution {
public:
    int strStr(string haystack, string needle)
    {
        for ( int i=0;i<haystack.length();i++)
        {
            if(haystack[i]==needle[0])
            { int i1=i; int c=0;
                for(int j=0;j<needle.length();j++)
                {
                    if (needle[j]==haystack[i1])
                    {
                       i1++;
                       c++;
                       if(c==needle.length())
                       {
                        return i;
                         }
                       }
                       else break;
                }
            }
        }return -1;
        
    }
};