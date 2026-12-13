class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums,0,nums.size()-1); 
        return nums; 
    }
private: 
    void mergeSort(vector<int>& arr, int l,  int r){
        if(l >= r ) return ; 
        int m = l + (r-l)/2; 
        mergeSort(arr,l,m); 
        mergeSort(arr,m+1,r);
        merge(arr,l,m,r);
    }

    void merge(vector<int>& arr, int l, int m, int r){
        vector<int> tmp; 
        int i = l, j= m+1; 
        while(i <= m && j <= r){
            if(arr[i] <= arr[j]) tmp.push_back(arr[i++]); 
            else tmp.push_back(arr[j++]); 
        }

        while(i <= m) tmp.push_back(arr[i++]); 
        while(j <= r) tmp.push_back(arr[j++]); 

        for(int i = l ; i <= r; i++){
            arr[i] = tmp[i-l]; 
        }
    }
};