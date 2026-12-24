class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        int len = 1;
        long long sum = 0;

        for (int i=1; i<=n; i++){
            if(i < n && nums[i] == nums[i-1]){
                len++;
            }
            else{
                sum += 1LL * len * (len+1) / 2;
                len = 1;
            }
        }
        return sum;
    }
};