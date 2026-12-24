#include <bits/stdc++.h>
using namespace std;
class Solution
{
public:
    int lastStoneWeight(vector<int> &stones)
    {
        int l = stones.size();
        while (stones.size() > 1)
        {
            sort(stones.begin(), stones.end());
            int &p = stones[stones.size() - 1];
            int &q = stones[stones.size() - 2];
            if (p > q)
            {
                p = p - q;
                q = INT_MAX;
                sort(stones.begin(), stones.end());
                stones.pop_back();
            }
            else if (p == q)
            {
                p = INT_MAX;
                q = INT_MAX;
                sort(stones.begin(), stones.end());
                stones.pop_back();
                stones.pop_back();
            }} if (stones.size() == 0)
                return 0;
            else
                return stones[0];
        }
           
    
};