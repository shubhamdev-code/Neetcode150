class Solution {
public:
    int mySqrt(int x) {
        int low = 0 , high = x/2 + 1; long long ans = 0; 
        while(low <= high){
            long long mid = (long long)low + (long long)((high-low)/2); 
            long long curr_num = (long long) mid * mid; 
            if(curr_num <= x){
                ans = max(ans, mid);
                low = mid+1; 
            } else{
                high = mid-1; 
            }
        }
        return (int) ans;
    }
};