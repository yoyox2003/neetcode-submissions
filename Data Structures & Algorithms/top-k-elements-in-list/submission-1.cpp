class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> freqArr;

        for(auto num : nums){
            freqArr[num]++;
        }

        vector<pair<int,int>> res(freqArr.begin(), freqArr.end());
        
        sort(res.begin(), res.end(), [](auto& a, auto& b){
            return a.second > b.second;
        });

        vector<int> res2;
        for(int i = 0; i < k; i++){
            res2.push_back(res[i].first);
        }
        

        return res2; 
    }
};
