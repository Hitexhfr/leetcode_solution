class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector <int> left(n,0), right(n,0);

        int maxi = 0;
        for(int i=0;i<n;i++){
            left[i] = maxi;
            maxi = max(height[i],maxi);
        }
        maxi = 0;
        for(int i = n-1;i>=0;i--){
            right[i] = maxi;
            maxi = max(height[i],maxi);
        }
        int ans = 0;
        
        for(int i=1;i<height.size()-1;i++){
            int water = min(left[i],right[i]) - height[i];
            if(water>0) ans += water;
        }
       return ans; 
    }
};