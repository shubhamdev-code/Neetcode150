class Solution {
public:
    typedef long long ll; 
    int splitArray(vector<int>& nums, int k) {
        long long mx = LLONG_MIN, sum =0 ; 
        for(int i = 0; i < nums.size(); i++){
            mx = max(mx,(long long)nums[i]); 
            sum += (long long)nums[i]; 
        }

        ll low = mx, high = sum , ans = high;
        while(low <= high){
            long long mid = low + (high-low)/2; 

            long long curr_sum = 0 , cnt = 1; 
            for(int i = 0 ; i < nums.size(); i++){
                if(curr_sum + nums[i] > mid){
                    curr_sum = (long long)nums[i]; 
                    cnt++; 
                } else {
                    curr_sum += (long long)nums[i]; 
                }
            }
            
            if(cnt <= (long long)k ){
                ans = min(ans, mid); 
                high = mid-1; 
            } else{
                low = mid+1; 
            }
        }
        return ans;
    }
};