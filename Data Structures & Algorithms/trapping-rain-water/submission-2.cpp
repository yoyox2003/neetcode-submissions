class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> prefix;
        vector<int> suffix;
        vector<int> minLR;
        
        // Get maximum left for each element
        int maxL = 0;
        for(int i=0; i < height.size(); i++) {
            prefix.push_back(maxL);

            if(height[i] > maxL) maxL = height[i];
        }        

        // Get maximum right for each element
        int maxR = 0;
        for(int i=height.size()-1; i >= 0; i--){
            suffix.insert(suffix.begin(),maxR);

            if(height[i] > maxR) maxR = height[i];
        }


        // Calculate sum according to the formula min(l,r) - height[i]
        int sum = 0;
        for(int i = 0; i < height.size(); i++) {
            int ans = min(prefix[i],suffix[i]) - height[i];
            cout<< ans << " ";
            if(ans > 0) sum+=ans;
        }



        return sum;
    }
};
