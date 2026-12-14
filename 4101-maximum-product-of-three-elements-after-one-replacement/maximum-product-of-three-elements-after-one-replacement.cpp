class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int x = INT_MIN;
        int y = INT_MIN;
        
        for(int i:nums){
            if(abs(i)>x){
                y = x;
                x = abs(i);
            } else if(abs(i)>y){
                 y = abs(i);
            }
        }
       return 1LL*x*y*1e5;
    }
};