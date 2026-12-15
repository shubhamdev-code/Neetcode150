class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0 , ans = 0, k = 0 ; 
        while(i < nums.size()){
            ans++; 
            nums[k++] = nums[i]; 
            int j = i+1; 
            while(j < nums.size() && nums[i] == nums[j]) j++; 
            i = j; 
        }
        return ans; 
    }
};