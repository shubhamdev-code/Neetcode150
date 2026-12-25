class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx_speed = INT32_MIN ; 
        for(auto i : piles){
            mx_speed = max(mx_speed,i); 
        }

        int low = 1, high = mx_speed, ans = mx_speed; 
        while(low <= high){
            int mid = low + (high-low)/2; 

            long long total_hours = 0; 
            for(int i = 0; i < piles.size(); i++){
                total_hours += (long long)piles[i]/(long long)mid; 
                if(piles[i] % mid != 0) total_hours += (long long)1; 
            }

            if(total_hours <= (long long)h){
                ans = min(ans, mid); 
                high = mid-1; 
            } else{
                low = mid+1; 
            }
        }
        return ans; 
    }
};
