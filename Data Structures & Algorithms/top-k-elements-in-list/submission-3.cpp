class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> frq; 
        for(int i = 0 ; i < nums.size(); i++){
            frq[nums[i]]++; 
        }

        vector<vector<int>> num_frq(nums.size()); 
        for(auto i : frq){
            num_frq[i.second-1].push_back(i.first); 
        }

        vector<int> ans(k); int j =0 ; 
        for(int i = nums.size()-1; i>=0; i--){
            if(num_frq[i].size() && j != k){
                int x = 0;
                while(x < num_frq[i].size() && j != k){
                    ans[j] = num_frq[i][x]; 
                    x++; j++; 
                }
            } else if(j == k ) break; 
        }
        return ans;
    }
};
