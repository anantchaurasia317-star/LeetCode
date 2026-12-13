class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) 
    { int p = strs[0].size();

for (int i = 1; i < strs.size(); i++)
{
    p = min(p, (int)strs[i].size());
} string st="";

       for (int i=0;i<p;i++)
       {
        for (int j=1;j<strs.size();j++)
        {
           
            if (strs[0][i]!=strs[j][i])
            return st;
         }
         st.push_back(strs[0][i]);
     } return st;
    }
};