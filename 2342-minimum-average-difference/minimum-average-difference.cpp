class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector <int>  left(n), right(n);
        long long sum = 0;
        for(int i = 0;i<n;i++){
            sum += nums[i];
            left[i] = sum/(i+1);
        } 
        sum = 0;
        right[n-1] = 0;
        int count = 1;
        for(int i = n-2;i>=0;i--){
            sum += nums[i+1];
            right[i] = sum/count;
            count++;
        }

        vector <int> diff(n);

        for(int i =0;i<n;i++){
            diff[i] = abs(left[i] - right[i]);
        }

        int idx = 0, curr = diff[0];

        for(int i =1;i<n;i++){
            if(diff[i]<curr){
                curr = diff[i];
                idx = i;
            }
        }
       return idx; 
    }
};