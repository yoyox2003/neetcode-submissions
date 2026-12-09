class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> freqArr;
        
        for(int i=0;i<nums.size();i++){
            freqArr[nums[i]]++;
            if(freqArr[nums[i]]>1)
                return true;
        }
        return false;
    }
};