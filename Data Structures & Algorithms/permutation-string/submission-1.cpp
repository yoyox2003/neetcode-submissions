class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        string s1_sorted = s1;
        bool perm = false;
        sort(s1_sorted.begin(), s1_sorted.end());
        
        for(int i = 0; i < s2.length() - (s1.length() - 1); i++) {
            string sub_s2 = s2.substr(i,s1.length());
            sort(sub_s2.begin(), sub_s2.end());

            if(s1_sorted == sub_s2){
                perm = true;
                break;
            }
        }

        return perm;
    }
};
