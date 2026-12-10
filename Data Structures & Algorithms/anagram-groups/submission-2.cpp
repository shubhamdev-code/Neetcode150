class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> anagrams; 
        for(int i = 0 ; i < strs.size(); i++){
            vector<int> frq(26,0); 
            for(int j = 0 ; j < strs[i].length(); j++){
                frq[strs[i][j]-'a']++;
            }

            string x = string(frq[0],'a'); 
            for(int j = 1; j < 26; j++){
                char ch = j + 'a'; 
                x += ',' + string(frq[j],ch);
            }

            anagrams[x].push_back(strs[i]); 
        }

        vector<vector<string>> ans;
        for(auto i : anagrams){
            ans.push_back(i.second); 
        }
        return ans; 
    }
};
