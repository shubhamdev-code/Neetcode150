class Solution {
public:
    int findMin(vector<int> &nums) {
        int low =0 ,high =nums.size()-1, ans = INT32_MAX; 
        while(low <= high){
            int mid = low + (high-low)/2; 
            if(nums[low] <= nums[mid]){
                ans = min(ans, nums[low]);
                low = mid+1; 
            } else{
                ans = min(ans, nums[mid]);
                high = mid-1; 
            }
        }
        return ans; 
    }
};

// one half is always sorted 
// so other half will have a drop somwhere 
// basically we want to move towards the unsorted half 
