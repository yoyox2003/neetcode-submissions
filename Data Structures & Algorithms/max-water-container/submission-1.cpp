class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max = 0;

        int l = 0, r = heights.size()-1;
        while(l < r) {
            int temp = (r - l) * min(heights[l], heights[r]);
            if(temp > max) max = temp;
            cout<< temp << " ";
            if(heights[l] < heights[r]){
                l++;
                continue;
            }
            if(heights[l] > heights[r]) {
                r--; 
                continue;
            }
            if(heights[l] == heights[r]) {
                l++;
                continue;
            }
        }


        return max;
    }
};
