class Solution {
public:
    bool binarySearch(vector<int>& nums, int target){
        int low = 0, high = nums.size()-1; 
        while(low <= high){
            int mid = low + (high-low)/2; 
            if(nums[mid] == target) return true; 
            else if(nums[mid] > target) high =mid-1; 
            else low = mid+1; 
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low = 0, high = matrix.size()-1; int m = matrix[0].size()-1; 
        while(low <= high){
            int mid = low + (high-low)/2; 
            if(matrix[mid][0] <= target && matrix[mid][m] >= target){
                return binarySearch(matrix[mid],target);
            } else if(matrix[mid][0] > target) high = mid-1; 
            else low = mid+1;
        }
            
        return false;
    }
};
