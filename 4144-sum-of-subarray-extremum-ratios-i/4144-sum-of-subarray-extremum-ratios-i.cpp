class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum = 0;
        int n = nums.size();
        
        for(int i=0; i<n; i++){
            int mini = INT_MAX; // reset for every subarray
            int maxi = INT_MIN;
            for(int j=i; j<n; j++){
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);
                sum += (double)maxi/mini; // type casting for floating point division
            }
        }
        return sum;
    }
};