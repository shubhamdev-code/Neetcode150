class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0 ) return 0;
        map<int,int> frq; int start = INT32_MAX; 
        for(int i = 0 ; i < nums.size(); i++){
            frq[nums[i]]++; 
            start = min(start,nums[i]);
        }

        int prev = start; int curr_sq = 1, max_sq = 1; 
        for(auto i : frq){  
            if(i.first - 1 == prev ) curr_sq++; 
            else curr_sq = 1; 
            prev = i.first;
            max_sq = max(max_sq,curr_sq); 
        }
        return max_sq; 
    }
};
