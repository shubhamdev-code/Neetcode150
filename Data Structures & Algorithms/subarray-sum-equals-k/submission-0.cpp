class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int> sum_frq; int running_sum = 0, ans = 0;  sum_frq[0] = 1; 
        for(int i = 0; i < nums.size(); i++){
            running_sum += nums[i]; 
            if(sum_frq.find(running_sum - k) != sum_frq.end()) ans += sum_frq[running_sum-k]; 
            sum_frq[running_sum]++; 
        }
        return ans; 
    }
};

/*
-------
runnning sum x - till idx i
if we find how many subarrays have sum of x-k till idx i
then we can find how many have sum of k till idx i 

*/
