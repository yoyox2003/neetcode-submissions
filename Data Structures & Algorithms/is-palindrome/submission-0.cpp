class Solution {
public:
    bool isPalindrome(string s) {
        s.erase(std::remove_if(s.begin(),s.end(), [](unsigned char c){
            return std::isspace(c) || std::ispunct(c);
        }),s.end());    
        // need to remove any punctuation at the end of string

        std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c){
            return std::tolower(c);
        } );

        int j=s.size()-1;
        for(int i=0; i<s.size(); i++){
            if(s[i] != s[j-i]){
                return false;
            }
        }
        return true;

    }
};
