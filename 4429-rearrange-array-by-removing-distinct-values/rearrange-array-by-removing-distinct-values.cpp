class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans;
        if (nums.empty()) return ans;

        while (!nums.empty()) {
            sort(nums.begin(), nums.end());
            
            for (int i = 0; i < (int)nums.size() - 1; i++) {
                if (nums[i] != nums[i + 1]) {
                    ans.push_back(nums[i]);
                    nums[i] = INT_MAX;
                }
            }
            
            ans.push_back(nums.back());
            nums.back() = INT_MAX;

            sort(nums.begin(), nums.end());
            while (!nums.empty() && nums.back() == INT_MAX) {
                nums.pop_back();
            }
        }
        return ans;
    }
};