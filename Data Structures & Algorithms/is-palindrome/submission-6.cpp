class Solution {
public:
    bool nonalpha(char ch){
        if(ch <= 'Z' && ch >= 'A'|| ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9' ) return false; 
        
        return true; 
    }

    bool isPalindrome(string s) {
        int i = 0 , j = s.length(); 
        while ( i <= j ){
            while(nonalpha(s[i]) && i < j) i++; 
            while(nonalpha(s[j]) && j > i) j--; 

            if(tolower(s[j]) != tolower(s[i])) return false; 
            i++; j--; 
        }
        return true;
    }
};
