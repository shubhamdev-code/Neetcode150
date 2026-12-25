class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        long long sum = 0, mx = INT32_MIN; 
        for(auto i : weights){
            sum += (long long)i;
            mx=max(mx,(long long)i); 
        }

        long long low = mx, high = sum ; long long ans = sum; 
        while(low <= high){
            long long mid = low+ (high-low)/2; 
            
            int day = 1, curr_sum = 0; 
            for(int i = 0 ; i < weights.size(); i++){
                if(curr_sum + weights[i] > mid){
                    day++; 
                    curr_sum = weights[i]; 
                } else{
                    curr_sum += weights[i]; 
                }
            }

            if(day <= days){
                ans = min(ans, mid); 
                high = mid-1; 
            } else{
                low = mid+1;
            }
        }
        return ans;
    }
};