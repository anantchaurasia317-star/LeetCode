class Solution
{
public:
    int majorityElement(vector<int> &nums)
    {
        int container = nums[0];
        int count = 0;
        for (auto &it : nums)
        {
            if (it == container)
            {
                count++;
            }
            else
            {
                if (count==0)
                {
                    container =it;
                    count ++;
                }
                else 
                count --;
            }
        }
        return container;
        }
    };