class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int area = 0;

        for(int i = 0; i < n; i++) {
            int h = heights[i];
            int c = 1;
            int currArea = c * h;
            if(currArea > area) area = currArea;
            
            for(int j = i + 1; j < n; j++) {
                c++;
                if(h > heights[j]) h = heights[j];
                currArea = c * h;    
                if(currArea > area) area = currArea;
            }
        }    

        return area;
    }
};
