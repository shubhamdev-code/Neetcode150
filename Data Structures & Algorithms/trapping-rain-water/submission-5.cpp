class Solution {
public:
    int trap(vector<int>& height) {
        int i = 0, j = height.size()-1; 
        int l_max =0 , r_max = 0 , ans = 0 ; 
        while(i < j){
            l_max = max(height[i],l_max); 
            r_max = max(height[j],r_max);
            if(l_max < r_max){
                ans += l_max - height[i]; 
                i++; 
            } 
            else{
                ans += r_max - height[j]; 
                j--;
            } 
        }
        return ans;
    }
};
