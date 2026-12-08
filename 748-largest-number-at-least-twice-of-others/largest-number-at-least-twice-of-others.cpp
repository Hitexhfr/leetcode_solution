class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0;i<n;i++){
            bool check = true;

            for(int j=0;j<n;j++){
                if(i==j) continue;
                if(!(nums[i]>=2*nums[j])){
                    check = false;
                    break;
                }
            }
            if(check) return i;
        }
       return -1; 
    }
};