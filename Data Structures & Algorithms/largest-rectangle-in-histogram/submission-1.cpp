class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<pair<int, int>> monoStack;
        int area = 0;

        for(int i = 0; i < n; i++) {
            if(!monoStack.empty() && monoStack.top().first > heights[i]){
                int ind;
                while(!monoStack.empty() && monoStack.top().first > heights[i]) {
                    int h = monoStack.top().first;
                    ind = monoStack.top().second;
                    int currArea = h * (i - ind);
                    
                    if(currArea > area) area = currArea;
                    monoStack.pop();
    
                }
                monoStack.push({heights[i],ind});
            }
            else {
                monoStack.push({heights[i],i});
            }
        }

        while(!monoStack.empty()) {
            int currArea = monoStack.top().first * (n - monoStack.top().second);
            if(currArea > area) area = currArea;
            monoStack.pop();
        }

        return area;
    }
};
