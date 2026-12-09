class Solution {
public:

    string encode(vector<string>& strs) {
        string s="";
        if(strs.size() == 0) return s;
        for(int i=0; i < strs.size(); i++){
            s+= to_string(strs[i].size()) + "#" + strs[i];
        }

        return s; 
    }

    vector<string> decode(string s) {
        vector<string> arr;
        if(s.size()==0) return arr; 
        cout<< s;

        for(int i = 0; i < s.size()-1; i++){

            string split="";
            string nStr="";

            while(isdigit(s[i])){
                if(s[i] == '#') break;
                nStr+=s[i];
                i++;
            }
            
            int n = stoi(nStr);
                // i++;
                for(int j=0; j<n ; j++){
                    i++;
                    split+=s[i];
                }
                arr.push_back(split);

            
        }
        return arr;
    }
};
