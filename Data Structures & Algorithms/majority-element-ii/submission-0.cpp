class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int cnt_1 = 0 , cnt_2 = 0 , candidate1 , candidate2 ; 
        for(int i = 0 ; i < nums.size(); i++){
            if(cnt_1 == 0 && nums[i] != candidate2){
                candidate1 = nums[i];
                cnt_1++; 
            } else if(cnt_2 == 0 && nums[i] != candidate1){
                candidate2 = nums[i]; 
                cnt_2++; 
            } else if(nums[i] == candidate1) cnt_1++; 
            else if(nums[i] == candidate2) cnt_2++; 
            else{
                cnt_1--; 
                cnt_2--; 
            }
        }

        int count1 = 0 , count2 =0;
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] == candidate1) count1++; 
            else if(nums[i] == candidate2) count2++; 
        }

        vector<int> ans; 
        if(count1 > nums.size()/3) ans.push_back(candidate1); 
        if(count2 > nums.size()/3) ans.push_back(candidate2); 
        return ans; 
    }
};