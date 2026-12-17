class Solution {
public:
    vector<int> reversal(int i , int j, vector<int>& nums){
        while(i < j){
            swap(nums[i],nums[j]); 
            i++; j--; 
        }
        return nums; 
    }


    void rotate(vector<int>& nums, int k) {
        reversal(0,nums.size()-1,nums); 
        reversal(0,(k)%nums.size()-1,nums); 
        reversal((k)%nums.size(),nums.size()-1,nums);
    }
};
