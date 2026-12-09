class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0;
        unordered_set<char> sub;
        int l = 0, r = 0;
            
        while(r < n) {
            while(sub.find(s[r]) != sub.end()) {
                sub.erase(s[l]);
                l++;
            }
            sub.insert(s[r]);
            ans = max(ans, r - l + 1);
            r++;
        }

        return ans;
    }
};
