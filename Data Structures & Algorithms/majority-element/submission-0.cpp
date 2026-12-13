class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> frq; 
        for(auto i : nums){
            frq[i]++; 
            if(frq[i] == nums.size()/2 + 1) return i; 
        } 
        return -1;
    }
};