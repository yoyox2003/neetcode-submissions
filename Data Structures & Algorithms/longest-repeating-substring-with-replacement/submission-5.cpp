class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int res = 0;
        map<char, int> freqArr;

        int maxFreq = 0;
        int l = 0;
        for(int r = 0; r < n; r++) {
            freqArr[s[r]]++;
            if(maxFreq < freqArr[s[r]]) maxFreq = freqArr[s[r]];

            int neededSwaps = (r-l+1) - maxFreq;
            if(neededSwaps <= k) {
                res = max(res, r - l + 1);
                continue;
            }
            
            freqArr[s[l]]--;
            l++;
            
        }

        return res;
    }
};
