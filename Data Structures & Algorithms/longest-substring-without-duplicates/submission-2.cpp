class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0;
        // map<char, int> letters;
            
        int l = 0, r = 0;
        while(l <= r && r<=n) {
            string sub = s.substr(l, r-l);

            if(sub.size() > ans) ans = sub.size();

            if(sub.contains(s[r])){
                l++; 
                continue;
            }

            r++;
        }


        return ans;
    }
};
