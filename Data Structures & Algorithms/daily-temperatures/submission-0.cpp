class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> results;

        for(int i = 0; i < temperatures.size(); i++) {
            int sum = 0;

            for(int j = i; j < temperatures.size(); j++) {
                if(temperatures[i] < temperatures[j]) {
                    break;
                } else if(j == temperatures.size() - 1){
                    sum = 0;
                    break;
                }
                sum++;
            }

            results.push_back(sum);
        }

        return results;
    }
};
