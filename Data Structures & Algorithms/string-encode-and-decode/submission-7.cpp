class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = ""; 
        for(int i = 0 ; i < strs.size(); i++){
            encoded += to_string(strs[i].length()) + ',' + strs[i]; 
        }
        return encoded; 
    }

    vector<string> decode(string s) {
        vector<string> decoded; 
        int i = 0 ; 
        while(i < s.length()){
            int j = i; string len = ""; 
            while(s[j] != ','){
                len += s[j];
                j++; 
            }

            int length = stoi(len); 
            string sub = s.substr(j+1,length);
            decoded.push_back(sub);
            i = j + length + 1 ;
        }
        return decoded;
    }
};
