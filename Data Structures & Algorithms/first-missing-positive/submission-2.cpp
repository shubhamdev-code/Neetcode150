class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] < 0) nums[i] = 0; 
        }

        for(int i = 0 ; i < nums.size(); i++){
            int idx = abs(nums[i]) - 1; 
            if(idx < nums.size() ){
                if(nums[idx] > 0) nums[idx] *= -1; 
                else if(nums[idx] == 0) nums[idx] = -1; 
            }
        }

        int mx_pos = 0; 
        for(int i = 1; i <= nums.size(); i++){
            if(nums[i-1] >= 0) return i;
            else mx_pos = i;
        }

        return mx_pos+1; 
    }
};


