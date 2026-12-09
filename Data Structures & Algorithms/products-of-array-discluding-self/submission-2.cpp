class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;

        // Prefix
        int pre=1;
        res.push_back(pre);
        for(int i=1; i < nums.size(); i++){
            pre = pre * nums[i-1];
            res.push_back(pre);
        }

        for(int n: res){
            cout<<n <<",";
        }
        
        // Suffix
        int suf=1;
        // res[nums.size()-1]=
        for(int i = nums.size()-1; i >= 0; i--){
            res[i]*=suf;
            suf = suf * nums[i];
        }

        return res;
    }
};
