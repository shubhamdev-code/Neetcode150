class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans (nums.size(),1); 
        int left_sum = 1; 
        for(int i = 0; i < nums.size(); i++){
            ans[i] = left_sum; 
            left_sum *= nums[i];
        }

        int right_sum = 1; 
        for(int i = nums.size()-1; i>=0; i--){
            ans[i] *= right_sum; 
            right_sum *= nums[i];
        }
        return ans;
    }
};
