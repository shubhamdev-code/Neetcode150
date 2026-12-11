class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0 , j = heights.size()-1; int ans = INT32_MIN;
        while(i < j){
            int curr_ans = (j-i) * min(heights[i],heights[j]); 
            ans = max(ans,curr_ans); 
            if(heights[i] < heights[j]) i++; else j--; 
        }
        return ans;
    }
};
