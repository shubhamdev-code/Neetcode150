class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int low = 0 , high = nums.size()-1; 
        while(low <= high){
            int mid = low + (high-low)/2; 
            if(nums[mid] == target) return true; 

            if(nums[low] == nums[mid] && nums[high] == nums[mid]){ // if we dont know which side is sorted
                low++; high--;
            } else if(nums[low] <= nums[mid]){ // left half is sorted
                if(target <= nums[mid] && target >= nums[low]){
                    high = mid-1;
                } else low = mid+1; 
            } else{ // right half is sorted
                if(target >= nums[mid] && target <= nums[high]){
                    low = mid+1; 
                } else high = mid-1; 
            }
        }
        return false;
    }
};