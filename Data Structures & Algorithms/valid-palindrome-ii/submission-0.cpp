class Solution {
public:
    bool checkPalindrome(string s){
        int i = 0 , j = s.length()-1; 
        while(i < j){
            if(s[i] != s[j]) return false; 
            i++; j--;
        }
        return true; 
    }

    bool validPalindrome(string s) {
        int i =0 , j = s.length()-1; 
        while(i < j){
            if(s[i] != s[j]){
                return checkPalindrome(s.substr(0,i) + s.substr(i+1)) || 
                    checkPalindrome(s.substr(0,j) + s.substr(j+1));
            }
            i++; j--;
        }
        return true;
    }
};