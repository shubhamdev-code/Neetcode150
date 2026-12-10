class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> running_product_forward(nums.size()); 
        running_product_forward[0] = nums[0]; 
        for(int i = 1; i < nums.size(); i++){
            running_product_forward[i] = nums[i] * running_product_forward[i-1]; 
        }

        vector<int> running_product_backward(nums.size()); 
        running_product_backward[nums.size()-1] = nums[nums.size()-1]; 
        for(int i = nums.size()-2; i >= 0 ; i--){
            running_product_backward[i] = nums[i] * running_product_backward[i+1]; 
        }

        vector<int> ans(nums.size()); 
        ans[0] = running_product_backward[1] ; 
        ans[nums.size()-1] = running_product_forward[nums.size()-2]; 

        for(int i = 1; i < nums.size()-1; i++){
            ans[i] = running_product_forward[i-1] * running_product_backward[i+1]; 
        }
        return ans;
    }
};
