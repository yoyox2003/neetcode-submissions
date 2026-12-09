class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<string> og=strs;
        map<string,vector<string>> ans;
        vector<vector<string>> ans2;

        for(int i = 0; i < strs.size(); i++){
            sort(strs[i].begin(),strs[i].end());
            ans[strs[i]].push_back(og[i]);
        }
        
        for(auto& it : ans){
            ans2.push_back(it.second);
        }
        
        return ans2;
    }
};
