class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string longest_common = strs[0];
        for(int i = 1; i < strs.size(); i++){
            string common = "";
            for(int j =0; j < strs[i].size(); j++){
                if(j < strs[0].length() && strs[0][j] != strs[i][j]) break;
                common += strs[i][j]; 
            }
            if(common.length() < longest_common.length())longest_common = common;
        }
        return longest_common;
    }
};