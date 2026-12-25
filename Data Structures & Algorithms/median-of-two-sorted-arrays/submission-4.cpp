class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums2.size() < nums1.size()) return findMedianSortedArrays(nums2,nums1);

        int n = nums1.size(), m = nums2.size(); int size = n + m; 
        int low = 0, high = nums1.size(); 
        while(low <= high){
            int cut1 = low + (high-low)/2; 
            int cut2 = ceil((size)/2) - cut1;

            int l1 = cut1 - 1 >= 0 ? nums1[cut1-1] : INT32_MIN; 
            int l2 = cut2 - 1 >= 0 ? nums2[cut2-1] : INT32_MIN;

            int r1 = cut1 < nums1.size() ? nums1[cut1] : INT32_MAX; 
            int r2 = cut2 < nums2.size() ? nums2[cut2] : INT32_MAX; 

            if(l1 <= r2 && l2 <= r1){
                if((n+m) % 2 != 0){
                    return (double)min(r1,r2);
                } else{
                    return ((double) max(l1,l2) + (double)min(r1,r2)) / (double)2; 
                }
            } else if(l1 > r2){
                high = cut1-1;
            } else{
                low = cut1 + 1;
            }
        }
        return 0.0;
    }   
};
/*
l1 <= r2 
l2 <= r1 

n+m % 2 == 0 
max(l1,l2) + min(r1,r2) / 2; 
n+m % 2 == 1
max(l1,l2) */