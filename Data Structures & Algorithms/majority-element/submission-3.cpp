class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans = 0, majority = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (majority == 0) {
                ans = nums[i];
            }

            majority += (nums[i] == ans) ? 1 : -1;
        }

        return ans;
    }
};