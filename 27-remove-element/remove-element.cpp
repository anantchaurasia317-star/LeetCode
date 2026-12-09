class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k=0; vector <int> n1;
        for (int i=0;i<nums.size();i++)
        {
            if (nums[i]!=val)
            {
                k++;
            n1.push_back(nums[i]);
            }
        }
        for (int i=0;i<k;i++)
        {
            nums[i]=n1[i];
        }
        return k;
    }
};