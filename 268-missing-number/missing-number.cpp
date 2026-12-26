#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int missingNumber(vector<int> &nums)
    {
        int l = nums.size();
        
        vector < int > v(l+1,0);

        for (int i = 0; i < l; i++)
        {
            v[nums[i]]++;
          
        }
        for (int i = 0; i < l+1; i++)
        {
            if (v[i]==0)
            return i;
        }
        return 0;
    }
};