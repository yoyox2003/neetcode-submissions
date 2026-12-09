class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> car;
        stack<double> fleets;

        // combining the position and speed vectors
        for(int i = 0; i < n; i++){
            car.push_back({position[i], speed[i]});
        }

        sort(car.rbegin(),car.rend());

        for(int i = 0; i < n; i++){
            double time = (double)(target - car[i].first) / car[i].second;
            
            if(!fleets.empty() && fleets.top() >= time) {
                continue;
            } else {
                fleets.push(time);
            }
        }

        return fleets.size();
    }
};
